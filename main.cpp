#include "mainwindow.h"
#include "rpc_client.h"
#include <QApplication>
#include "dht11_thread.h"
int main(int argc, char *argv[])
{

    RPC_Client_Init();

    QApplication a(argc, argv);
    MainWindow w;
    w.show();
    /* create dht11 thread */
    // 3. 实例化线程并启动
    DHT11Thread thread;
    thread.SetLables(w.GetHumiLabel(), w.GetTempLabel());
    thread.start();

    return a.exec();
}
