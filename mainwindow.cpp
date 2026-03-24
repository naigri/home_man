#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "rpc_client.h"
#include <QDebug>
#include <QObject>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    labelHumi = ui->label;
    labelTemp = ui->label_2;
}

QLabel *MainWindow::GetHumiLabel()
{
    return labelHumi;
}

QLabel *MainWindow::GetTempLabel()
{
    return labelTemp;
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    static int status = 0;

    if (status)
        qDebug()<<"LED clicked off";
    else
        qDebug()<<"LED clicked on";

    /* 2. control LED */
    rpc_led_control(status);

    status = !status;
}

void MainWindow::on_Control_pushButton_clicked()
{
    ui->stackedWidget->setCurrentIndex(0);
}

void MainWindow::on_Weather_pushButton_clicked()
{
    ui->stackedWidget->setCurrentIndex(1);
}

void MainWindow::on_Camera_pushButton_clicked()
{
    ui->stackedWidget->setCurrentIndex(2);
}

void MainWindow::on_Music_pushButton_clicked()
{
    ui->stackedWidget->setCurrentIndex(3);
}

int ret=0;  //0-0％,1-25％,2-50％,3-75％,4-100％
void MainWindow:: display_bai(int rets)
{
    static int on = 0;
    switch(rets)
    {
        case 0:
            on = 0;
            qDebug()<<"Sg90 0";
        break;
        case 1:
            on = 45;
            qDebug()<<"Sg90 45";
        break;
        case 2:
            on = 90;
            qDebug()<<"Sg90 90";
        break;
        case 3:
             on = 135;
             qDebug()<<"Sg90 135";
        break;
        case 4:
             on = 180;
             qDebug()<<"Sg90 180";
        break;
    }
    rpc_sg90_control(on);
}


/* 百叶窗减号 */
void MainWindow::on_pushButton_4_clicked()
{
    /* 舵机0-180° 0％ - 100%  每次转 25 %*/
    ret--;
    if(ret<0) ret=0;
    display_bai(ret);
}
/* 百叶窗加号 */
void MainWindow::on_pushButton_6_clicked()
{
    ret++;
    if(ret>4) ret=4;
    display_bai(ret);
}
