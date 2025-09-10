#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QUdpSocket>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_pushButtonDisplay_clicked();
    void readPendingDatagrams();
    void handleRPMChange(int index);
    void on_pushButtonClose_clicked();  // Close button slot

private:
    Ui::MainWindow *ui;
    QUdpSocket *udpReceiver;
    QUdpSocket *udpSender;
};

#endif // MAINWINDOW_H
