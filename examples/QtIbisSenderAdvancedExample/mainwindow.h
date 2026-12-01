#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

#include "../../ipissender.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void on_pushButton_start_clicked();

    void on_pushButton_sendmultiple_clicked();

    void on_comboBox_comPort_currentIndexChanged(int index);

    void on_comboBox_comPort_currentTextChanged(const QString &arg1);

    void on_pushButton_sendOneCommand_clicked();

private:
    Ui::MainWindow *ui;

    IpisSender ipisSender;
    void listSerialPorts();
    QString portName="COM1";
};
#endif // MAINWINDOW_H
