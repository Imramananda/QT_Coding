#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QPixmap>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    //QPixmap pic("D:/UserData/z004e8pt/OneDrive - Siemens AG/Pictures/Saved Pictures/aryan.png");
    QPixmap pic(":/resource/image/aryan.png");
    int width = ui->picture->width();
    int height = ui->picture->height();

    //ui->picture->setPixmap(pic.scaled(200,200,Qt::KeepAspectRatio));
     ui->picture->setPixmap(pic.scaled(width,height,Qt::KeepAspectRatio));
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_Login_clicked()
{
    QString user = ui->userName->text();
    QString pass = ui->Password->text();

    if( user == "aryan" && pass == "aryan" )
    {
        QMessageBox::information(this,"Login","Success");
        ui->statusbar->showMessage("Success",5000);
    }
    else
    {
   QMessageBox::information(this,"Login","unSuccess");
        ui->statusbar->showMessage("unSuccess",5000);
    }

}

