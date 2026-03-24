/********************************************************************************
** Form generated from reading UI file 'photo.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PHOTO_H
#define UI_PHOTO_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Photo
{
public:
    QPushButton *pushButton_3;
    QPushButton *pushButton_4;
    QPushButton *pushButton_2;
    QPushButton *pushButton;
    QLabel *label;

    void setupUi(QWidget *Photo)
    {
        if (Photo->objectName().isEmpty())
            Photo->setObjectName(QString::fromUtf8("Photo"));
        Photo->resize(1000, 600);
        pushButton_3 = new QPushButton(Photo);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));
        pushButton_3->setGeometry(QRect(20, 20, 71, 51));
        pushButton_4 = new QPushButton(Photo);
        pushButton_4->setObjectName(QString::fromUtf8("pushButton_4"));
        pushButton_4->setGeometry(QRect(20, 130, 71, 51));
        pushButton_2 = new QPushButton(Photo);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setGeometry(QRect(20, 260, 71, 51));
        pushButton = new QPushButton(Photo);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(910, 250, 71, 51));
        label = new QLabel(Photo);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(126, 9, 771, 581));

        retranslateUi(Photo);

        QMetaObject::connectSlotsByName(Photo);
    } // setupUi

    void retranslateUi(QWidget *Photo)
    {
        Photo->setWindowTitle(QApplication::translate("Photo", "Form", nullptr));
        pushButton_3->setText(QApplication::translate("Photo", "return", nullptr));
        pushButton_4->setText(QApplication::translate("Photo", "dele", nullptr));
        pushButton_2->setText(QApplication::translate("Photo", "pre", nullptr));
        pushButton->setText(QApplication::translate("Photo", "next", nullptr));
        label->setText(QApplication::translate("Photo", "TextLabel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Photo: public Ui_Photo {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PHOTO_H
