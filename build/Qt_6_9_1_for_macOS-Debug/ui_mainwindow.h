/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *labelTitle;
    QLabel *label;
    QLabel *label_2;
    QLineEdit *lineEditSteering;
    QComboBox *comboBoxRPM;
    QPushButton *pushButtonDisplay;
    QLabel *labelOutput;
    QPushButton *pushButtonClose;
    QLabel *label_3;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(808, 548);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color:rgb(0,0,0);\n"
"font-weight: bold;\n"
"font-size: 20px;\n"
"color: #003366;"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        labelTitle = new QLabel(centralwidget);
        labelTitle->setObjectName("labelTitle");
        labelTitle->setGeometry(QRect(80, 10, 641, 41));
        labelTitle->setStyleSheet(QString::fromUtf8("background-color:rgb(255,255,255);\n"
""));
        labelTitle->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setEnabled(true);
        label->setGeometry(QRect(10, 70, 271, 51));
        label->setStyleSheet(QString::fromUtf8("color: #003366;\n"
"background-color:rgb(255,255,255);"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(10, 150, 271, 51));
        label_2->setStyleSheet(QString::fromUtf8("color: #003366;\n"
"background-color:rgb(255,255,255);"));
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lineEditSteering = new QLineEdit(centralwidget);
        lineEditSteering->setObjectName("lineEditSteering");
        lineEditSteering->setGeometry(QRect(340, 150, 381, 51));
        lineEditSteering->setStyleSheet(QString::fromUtf8("color: #003366;\n"
"background-color:rgb(255,255,255);"));
        comboBoxRPM = new QComboBox(centralwidget);
        comboBoxRPM->setObjectName("comboBoxRPM");
        comboBoxRPM->setGeometry(QRect(340, 71, 381, 51));
        comboBoxRPM->setStyleSheet(QString::fromUtf8("color: #003366;\n"
"background-color:rgb(255,255,255);"));
        pushButtonDisplay = new QPushButton(centralwidget);
        pushButtonDisplay->setObjectName("pushButtonDisplay");
        pushButtonDisplay->setGeometry(QRect(230, 230, 271, 81));
        pushButtonDisplay->setStyleSheet(QString::fromUtf8("color: #003366;\n"
"background-color:rgb(255,255,255);"));
        labelOutput = new QLabel(centralwidget);
        labelOutput->setObjectName("labelOutput");
        labelOutput->setGeometry(QRect(340, 350, 471, 71));
        labelOutput->setStyleSheet(QString::fromUtf8("color: #003366;\n"
"background-color:rgb(255,255,255);"));
        labelOutput->setAlignment(Qt::AlignmentFlag::AlignCenter);
        pushButtonClose = new QPushButton(centralwidget);
        pushButtonClose->setObjectName("pushButtonClose");
        pushButtonClose->setGeometry(QRect(10, 471, 711, 41));
        pushButtonClose->setStyleSheet(QString::fromUtf8("color: #003366;\n"
"background-color:rgb(255,255,255);"));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 360, 271, 61));
        label_3->setStyleSheet(QString::fromUtf8("color: #003366;\n"
"background-color:rgb(255,255,255);"));
        label_3->setAlignment(Qt::AlignmentFlag::AlignCenter);
        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        labelTitle->setText(QCoreApplication::translate("MainWindow", "INTERACTIVE RADAR/ANTENNA CONTROL PANEL", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "ROTATION SPEED:", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "STEERING ANGLE:(0-360\302\260)", nullptr));
        pushButtonDisplay->setText(QCoreApplication::translate("MainWindow", "SEND", nullptr));
        labelOutput->setText(QCoreApplication::translate("MainWindow", "STATUS", nullptr));
        pushButtonClose->setText(QCoreApplication::translate("MainWindow", "CLOSE CONTROL PANEL", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "CURRENT OPERATION:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
