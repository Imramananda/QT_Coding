#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    QString userName = ui->userName->text();
    QString password = ui->password->text();

    if (userName == "test" && password == "test"){
        QMessageBox::information(this,"Login","UserName or Password is correct,login Success");
    }
    else
    {
        QMessageBox::warning(this,"Login","UserName or Password is wrong");
    }
}

