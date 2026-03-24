#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QLabel>
#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/ioctl.h>
#include <string.h>
#include <sys/mman.h>
#include <signal.h>
#include <poll.h>
#include <linux/fb.h>
#include <stdlib.h>
#include <string.h>
QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    QLabel *GetHumiLabel();
    QLabel *GetTempLabel();

private slots:
    void on_pushButton_clicked();

    void on_Control_pushButton_clicked();

    void on_Weather_pushButton_clicked();

    void on_Camera_pushButton_clicked();

    void on_Music_pushButton_clicked();


    void on_pushButton_4_clicked();

    void on_pushButton_6_clicked();

    void display_bai(int rets);

private:
    Ui::MainWindow *ui;
    QLabel *labelHumi;
    QLabel *labelTemp;

};
#endif // MAINWINDOW_H
