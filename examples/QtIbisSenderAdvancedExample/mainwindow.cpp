#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QSerialPortInfo>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    listSerialPorts();

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::listSerialPorts()
{
    QList<QSerialPortInfo> infos = QSerialPortInfo::availablePorts();
    for (const QSerialPortInfo &info : infos)
    {
        ui->comboBox_comPort->addItem(info.portName());
    }
}

void MainWindow::on_pushButton_start_clicked()
{

    ipisSender.start();
}


void MainWindow::on_pushButton_sendmultiple_clicked()
{
    foreach (QString command, ui->plainTextEdit_commands->toPlainText().split("\n"))
    {
        ipisSender.sendIpisTelegram(command);
    }
}



void MainWindow::on_pushButton_sendOneCommand_clicked()
{
    ipisSender.sendIpisTelegram(ui->lineEdit_command->text());
}


void MainWindow::on_comboBox_comPort_currentIndexChanged(int index)
{

}


void MainWindow::on_comboBox_comPort_currentTextChanged(const QString &arg1)
{
    portName=arg1;
    ipisSender.setSerialPortName(portName);
}






