#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    ipisSender.setSerialPortName("COM4");
    ipisSender.start();
    ipisSender.sendIpisTelegram("l006");
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_start_clicked()
{
    ipisSender.sendIpisTelegram("l123");
}

