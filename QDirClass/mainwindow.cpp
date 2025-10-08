#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDir>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    QDir dirObj("D:/UserData/z004e8pt/OneDrive - Siemens AG/New folder/coding/QDirClass");

    if(dirObj.exists())
    {
        QMessageBox::information(this,"title","True");
    }
    else
    {
        QMessageBox::information(this,"title","False");
    }
    QDir obj;
    foreach (QFileInfo var, obj.drives()) {
        ui->comboBox->addItem(var.absoluteFilePath());
    }

    QDir obj2("D:/UserData/z004e8pt/OneDrive - Siemens AG/New folder/coding/QListWidget");
    foreach (QFileInfo var, obj2.entryInfoList()) {
        if(var.isDir())
            ui->listWidget->addItem("Dir : "+var.absoluteFilePath());
        if(var.isFile())
            ui->listWidget->addItem("File : "+var.absoluteFilePath());
    }
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_clicked()
{
    QDir obj3("D:/UserData/z004e8pt/OneDrive - Siemens AG/New folder/coding/QListWidget/YYY");
    if(obj3.exists())
        QMessageBox::information(this,"title","Dir Exist");
    else
        obj3.mkpath("D:/UserData/z004e8pt/OneDrive - Siemens AG/New folder/coding/QListWidget/YYY");


}

