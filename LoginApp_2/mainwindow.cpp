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


void MainWindow::on_Login_clicked()
{
    QString userName = ui->userName->text();
    QString passwrd = ui->password->text();

    if( userName == "Ram" && passwrd == "Ram" )
    {
        QMessageBox::information(this,"Login","UserName and passwrd is correct, login successful") ;
        secWind = new SecondWindow(this);
        hide();
        secWind->show();
    }
    else
    {
    QMessageBox::warning(this,"Login","UserName and passwrd is wrong, login unsuccessful") ;
    }
}

