/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *ControlQHY;
    QPushButton *Weather_pushButton;
    QPushButton *Camera_pushButton;
    QPushButton *Music_pushButton;
    QPushButton *Control_pushButton;
    QPushButton *Picture_pushButton;
    QStackedWidget *stackedWidget;
    QWidget *page;
    QLabel *label;
    QLabel *label_2;
    QPushButton *pushButton;
    QLabel *label_3;
    QLabel *label_4;
    QPushButton *pushButton_4;
    QPushButton *pushButton_6;
    QLabel *label_6;
    QLabel *label_7;
    QWidget *page_2;
    QPushButton *pushButton_5;
    QWidget *page_3;
    QLabel *label_8;
    QWidget *page_4;
    QWidget *page_5;
    QLabel *label_9;
    QLabel *label_5;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(1000, 600);
        MainWindow->setStyleSheet(QString::fromUtf8(""));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        ControlQHY = new QWidget(centralwidget);
        ControlQHY->setObjectName(QString::fromUtf8("ControlQHY"));
        ControlQHY->setGeometry(QRect(20, 50, 111, 531));
        ControlQHY->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"font:10pt\"\346\245\267\344\275\223\";\n"
"border-radius: 6px; \n"
"color:rgb(122, 175, 227);\n"
"}\n"
"QPushButton:hover\n"
" {\n"
"background-color: rgb(19, 48, 80); \n"
"font:10pt\"\346\245\267\344\275\223\";\n"
"border-radius:6px;\n"
"border:2px solid rgb(13, 39, 67);\n"
"}\n"
"#ControlQHY\n"
"{\n"
"background-color:rgb(36, 61, 91);\n"
"border-radius:15px;\n"
"}\n"
""));
        Weather_pushButton = new QPushButton(ControlQHY);
        Weather_pushButton->setObjectName(QString::fromUtf8("Weather_pushButton"));
        Weather_pushButton->setGeometry(QRect(10, 130, 91, 81));
        Weather_pushButton->setStyleSheet(QString::fromUtf8(""));
        Camera_pushButton = new QPushButton(ControlQHY);
        Camera_pushButton->setObjectName(QString::fromUtf8("Camera_pushButton"));
        Camera_pushButton->setGeometry(QRect(10, 230, 91, 81));
        Camera_pushButton->setStyleSheet(QString::fromUtf8(""));
        Music_pushButton = new QPushButton(ControlQHY);
        Music_pushButton->setObjectName(QString::fromUtf8("Music_pushButton"));
        Music_pushButton->setGeometry(QRect(10, 330, 91, 81));
        Music_pushButton->setStyleSheet(QString::fromUtf8(""));
        Control_pushButton = new QPushButton(ControlQHY);
        Control_pushButton->setObjectName(QString::fromUtf8("Control_pushButton"));
        Control_pushButton->setGeometry(QRect(10, 30, 91, 81));
        Control_pushButton->setStyleSheet(QString::fromUtf8(""));
        Picture_pushButton = new QPushButton(ControlQHY);
        Picture_pushButton->setObjectName(QString::fromUtf8("Picture_pushButton"));
        Picture_pushButton->setGeometry(QRect(10, 430, 91, 81));
        Picture_pushButton->setStyleSheet(QString::fromUtf8(""));
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        stackedWidget->setGeometry(QRect(160, 50, 821, 531));
        stackedWidget->setStyleSheet(QString::fromUtf8("QLabel{\n"
" color:rgb(255, 255, 255);\n"
"}\n"
"\n"
"#page\n"
"{\n"
"background-color:rgb(36, 61, 91);\n"
"border-radius:20px;\n"
"}\n"
"#page_2\n"
"{\n"
"background-color:rgb(36, 61, 91);\n"
"border-radius:20px;\n"
"}\n"
"#page_3\n"
"{\n"
"background-color:rgb(36, 61, 91);\n"
"border-radius:20px;\n"
"}\n"
"#page_4\n"
"{\n"
"background-color:rgb(36, 61, 91);\n"
"border-radius:20px;\n"
"}\n"
"#page_5\n"
"{\n"
"background-color:rgb(36, 61, 91);\n"
"border-radius:20px;\n"
"}"));
        page = new QWidget();
        page->setObjectName(QString::fromUtf8("page"));
        label = new QLabel(page);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(120, 150, 67, 31));
        label_2 = new QLabel(page);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(370, 160, 67, 17));
        pushButton = new QPushButton(page);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(310, 280, 121, 61));
        pushButton->setStyleSheet(QString::fromUtf8(""));
        label_3 = new QLabel(page);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(60, 150, 51, 31));
        label_4 = new QLabel(page);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(310, 150, 51, 31));
        pushButton_4 = new QPushButton(page);
        pushButton_4->setObjectName(QString::fromUtf8("pushButton_4"));
        pushButton_4->setGeometry(QRect(60, 280, 121, 61));
        pushButton_4->setStyleSheet(QString::fromUtf8(""));
        pushButton_6 = new QPushButton(page);
        pushButton_6->setObjectName(QString::fromUtf8("pushButton_6"));
        pushButton_6->setGeometry(QRect(590, 280, 121, 61));
        pushButton_6->setStyleSheet(QString::fromUtf8(""));
        label_6 = new QLabel(page);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(560, 150, 51, 31));
        label_7 = new QLabel(page);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(620, 160, 67, 17));
        stackedWidget->addWidget(page);
        page_2 = new QWidget();
        page_2->setObjectName(QString::fromUtf8("page_2"));
        pushButton_5 = new QPushButton(page_2);
        pushButton_5->setObjectName(QString::fromUtf8("pushButton_5"));
        pushButton_5->setGeometry(QRect(80, 210, 91, 51));
        stackedWidget->addWidget(page_2);
        page_3 = new QWidget();
        page_3->setObjectName(QString::fromUtf8("page_3"));
        label_8 = new QLabel(page_3);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setGeometry(QRect(0, 0, 691, 531));
        stackedWidget->addWidget(page_3);
        page_4 = new QWidget();
        page_4->setObjectName(QString::fromUtf8("page_4"));
        stackedWidget->addWidget(page_4);
        page_5 = new QWidget();
        page_5->setObjectName(QString::fromUtf8("page_5"));
        label_9 = new QLabel(page_5);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setGeometry(QRect(116, 6, 591, 511));
        stackedWidget->addWidget(page_5);
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(20, 0, 961, 51));
        QFont font;
        font.setPointSize(18);
        font.setItalic(true);
        label_5->setFont(font);
        label_5->setAlignment(Qt::AlignCenter);
        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QApplication::translate("MainWindow", "MainWindow", nullptr));
        Weather_pushButton->setText(QApplication::translate("MainWindow", "Weather", nullptr));
        Camera_pushButton->setText(QApplication::translate("MainWindow", "MySQL", nullptr));
        Music_pushButton->setText(QApplication::translate("MainWindow", "Musicplayer", nullptr));
        Control_pushButton->setText(QApplication::translate("MainWindow", "Control", nullptr));
        Picture_pushButton->setText(QApplication::translate("MainWindow", "Picture", nullptr));
        label->setText(QApplication::translate("MainWindow", "TextLabel", nullptr));
        label_2->setText(QApplication::translate("MainWindow", "TextLabel", nullptr));
        pushButton->setText(QApplication::translate("MainWindow", "LED", nullptr));
        label_3->setText(QApplication::translate("MainWindow", "Temp:", nullptr));
        label_4->setText(QApplication::translate("MainWindow", "Humi:", nullptr));
        pushButton_4->setText(QApplication::translate("MainWindow", "DOOR-", nullptr));
        pushButton_6->setText(QApplication::translate("MainWindow", "DOOR+", nullptr));
        label_6->setText(QApplication::translate("MainWindow", "Light:", nullptr));
        label_7->setText(QApplication::translate("MainWindow", "121", nullptr));
        pushButton_5->setText(QApplication::translate("MainWindow", "Weather", nullptr));
        label_8->setText(QString());
        label_9->setText(QString());
        label_5->setText(QApplication::translate("MainWindow", "Smart Home Based on MQTT", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
