#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow) {
    ui->setupUi(this);

    // Populate RPM dropdown
    ui->comboBoxRPM->addItem("Off");
    for (int i = 1; i <= 15; ++i) {
        ui->comboBoxRPM->addItem(QString::number(i));
    }

    // Connect RPM change handler
    connect(ui->comboBoxRPM, QOverload<int>::of(&QComboBox::currentIndexChanged),
            this, &MainWindow::handleRPMChange);

    // Connect close button
    connect(ui->pushButtonClose, &QPushButton::clicked, this, &MainWindow::on_pushButtonClose_clicked);

    // Setup UDP sockets
    udpReceiver = new QUdpSocket(this);
    udpReceiver->bind(QHostAddress::Any, 4003);  // RECEIVE via 4003

    udpSender = new QUdpSocket(this);
    udpSender->bind(QHostAddress::Any, 4002);    // SEND via 4002

    connect(udpReceiver, &QUdpSocket::readyRead, this, &MainWindow::readPendingDatagrams);

    udpSender = new QUdpSocket(this);
}

MainWindow::~MainWindow() {
    delete ui;
}

void MainWindow::on_pushButtonDisplay_clicked() {
    QString rpm = ui->comboBoxRPM->currentText();
    bool ok;
    int angle = ui->lineEditSteering->text().toInt(&ok);

    if (!ok || angle < 0 || angle > 360) {
        QMessageBox::warning(this, "Invalid Input", "Steering angle must be between 0 and 360 degrees.");
        return;
    }

    QString output;
    if (rpm.toLower() == "off") {
        output = "Rotation Speed: OFF";
    } else {
        output = QString("Rotation Speed: %1 RPM\nSteering Angle: %2°").arg(rpm).arg(angle);
    }

    ui->labelOutput->setText(output);

    QString message = (rpm.toLower() == "off")
                          ? "Status: OFF"
                          : QString("Status: %1 RPM, %2° Steering Angle").arg(rpm).arg(angle);

    udpSender->writeDatagram(message.toUtf8(), QHostAddress::LocalHost, 4003);
    qDebug() << "Sent to 4003:" << message;
    QString debugText = QString("Sent from port 4002 to port 4003 \n → %1").arg(message);
    ui->labelOutput->setText(debugText);
    qDebug() << debugText;

}

void MainWindow::readPendingDatagrams() {
    while (udpReceiver->hasPendingDatagrams()) {
        QByteArray datagram;
        datagram.resize(udpReceiver->pendingDatagramSize());
        QHostAddress sender;
        quint16 senderPort;

        udpReceiver->readDatagram(datagram.data(), datagram.size(), &sender, &senderPort);

        QString receivedText = QString(datagram);
        bool ok;
        int angle = receivedText.toInt(&ok);

        QString output = QString("Received via port 4003 from %1:%2 → \n%3")
                             .arg(sender.toString())
                             .arg(senderPort)
                             .arg(receivedText);

        ui->labelOutput->setText(output);
        qDebug() << output;


        if (ok && angle >= 0 && angle <= 360) {
            ui->lineEditSteering->setText(QString::number(angle));

            QByteArray ack = "Received angle: " + QByteArray::number(angle);
            udpSender->writeDatagram(ack, QHostAddress::LocalHost, 4003);

            qDebug() << "Sending from port 4002 to 4003:" << ack;
        }
    }
}

void MainWindow::handleRPMChange(int index) {
    QString selected = ui->comboBoxRPM->itemText(index);
    if (selected.toLower() == "off") {
        ui->labelOutput->setText("Rotation Speed: OFF");
        // No closing
    }
}

void MainWindow::on_pushButtonClose_clicked() {
    close();
}
