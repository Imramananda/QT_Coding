#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    QListWidgetItem *item = new QListWidgetItem(QIcon(":/rec/image/aryan.png"),"Aryan");

    ui->listWidget->addItem(item);

    QListWidgetItem *item1 = new QListWidgetItem(QIcon(":/rec/image/aryan.png"),"Yadav");
    ui->listWidget->addItem(item1);

     QListWidgetItem *item2 = new QListWidgetItem(QIcon(":/rec/image/aryan.png"),"Rama");
    ui->listWidget->addItem(item2);

     QListWidgetItem *item3 = new QListWidgetItem(QIcon(":/rec/image/aryan.png"),"Jyoti");
    ui->listWidget->addItem(item3);
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_clicked()
{
    QMessageBox::information(this,"title",ui->listWidget->currentItem()->text());
    ui->listWidget->currentItem()->setBackground(Qt::red);
    ui->listWidget->currentItem()->setForeground(Qt::yellow);
}

