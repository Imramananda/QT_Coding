#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

//    ui->comboBox->addItem(QIcon(":/rec/image/aryan.png"),"Rama");
//    ui->comboBox->addItem(QIcon(":/rec/image/aryan.png"),"Jyoti");
//    ui->comboBox->addItem(QIcon(":/rec/image/aryan.png"),"Poonam");
//    ui->comboBox->addItem(QIcon(":/rec/image/aryan.png"),"Ruchi");
//    ui->comboBox->addItem(QIcon(":/rec/image/aryan.png"),"Yadav");

    for(int i=0; i<10; i++)
    {
        ui->comboBox->addItem(QString::number(i)+"poonam");
    }
    ui->comboBox->insertItem(5,"Ramaand Yadav");
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_clicked()
{
    QMessageBox::information(this,"title",QString::number(ui->comboBox->currentIndex()));
}

