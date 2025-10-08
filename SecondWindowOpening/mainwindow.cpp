#include "mainwindow.h"
#include "ui_mainwindow.h"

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
//    SecondWindow SecObje;
//    SecObje.setModal(true);
//    SecObje.exec();

    hide();
    SecObj =new SecondWindow(this);
    SecObj->show();
}

