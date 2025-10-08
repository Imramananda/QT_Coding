/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.6.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionnew;
    QAction *actionope;
    QAction *actionsave;
    QAction *actionCut;
    QAction *actioncopy;
    QAction *actionpaste;
    QAction *actionFont;
    QAction *actioncolor;
    QAction *actionbackgroundcolor;
    QAction *actionBackgroundColor_textEdit;
    QAction *actionPrint;
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout;
    QTextEdit *textEdit;
    QMenuBar *menubar;
    QMenu *menufile;
    QMenu *menuedit;
    QStatusBar *statusbar;
    QToolBar *toolBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        actionnew = new QAction(MainWindow);
        actionnew->setObjectName("actionnew");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/rec/image/aryan.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionnew->setIcon(icon);
        actionope = new QAction(MainWindow);
        actionope->setObjectName("actionope");
        actionope->setIcon(icon);
        actionsave = new QAction(MainWindow);
        actionsave->setObjectName("actionsave");
        actionsave->setIcon(icon);
        actionCut = new QAction(MainWindow);
        actionCut->setObjectName("actionCut");
        actionCut->setIcon(icon);
        actioncopy = new QAction(MainWindow);
        actioncopy->setObjectName("actioncopy");
        actioncopy->setIcon(icon);
        actionpaste = new QAction(MainWindow);
        actionpaste->setObjectName("actionpaste");
        actionpaste->setIcon(icon);
        actionFont = new QAction(MainWindow);
        actionFont->setObjectName("actionFont");
        actionFont->setIcon(icon);
        actioncolor = new QAction(MainWindow);
        actioncolor->setObjectName("actioncolor");
        actionbackgroundcolor = new QAction(MainWindow);
        actionbackgroundcolor->setObjectName("actionbackgroundcolor");
        actionBackgroundColor_textEdit = new QAction(MainWindow);
        actionBackgroundColor_textEdit->setObjectName("actionBackgroundColor_textEdit");
        actionPrint = new QAction(MainWindow);
        actionPrint->setObjectName("actionPrint");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        horizontalLayout = new QHBoxLayout(centralwidget);
        horizontalLayout->setObjectName("horizontalLayout");
        textEdit = new QTextEdit(centralwidget);
        textEdit->setObjectName("textEdit");

        horizontalLayout->addWidget(textEdit);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 21));
        menufile = new QMenu(menubar);
        menufile->setObjectName("menufile");
        menuedit = new QMenu(menubar);
        menuedit->setObjectName("menuedit");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);
        toolBar = new QToolBar(MainWindow);
        toolBar->setObjectName("toolBar");
        MainWindow->addToolBar(Qt::TopToolBarArea, toolBar);

        menubar->addAction(menufile->menuAction());
        menubar->addAction(menuedit->menuAction());
        menufile->addAction(actionnew);
        menufile->addAction(actionope);
        menufile->addAction(actionsave);
        menufile->addAction(actionPrint);
        menuedit->addAction(actionCut);
        menuedit->addAction(actioncopy);
        menuedit->addSeparator();
        menuedit->addAction(actionpaste);
        menuedit->addAction(actionFont);
        menuedit->addAction(actioncolor);
        menuedit->addAction(actionbackgroundcolor);
        menuedit->addSeparator();
        menuedit->addAction(actionBackgroundColor_textEdit);
        toolBar->addAction(actionCut);
        toolBar->addAction(actionnew);
        toolBar->addAction(actionope);
        toolBar->addAction(actioncopy);
        toolBar->addAction(actionpaste);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionnew->setText(QCoreApplication::translate("MainWindow", "new", nullptr));
        actionope->setText(QCoreApplication::translate("MainWindow", "ope", nullptr));
        actionsave->setText(QCoreApplication::translate("MainWindow", "save", nullptr));
        actionCut->setText(QCoreApplication::translate("MainWindow", "Cut", nullptr));
        actioncopy->setText(QCoreApplication::translate("MainWindow", "copy", nullptr));
        actionpaste->setText(QCoreApplication::translate("MainWindow", "paste", nullptr));
        actionFont->setText(QCoreApplication::translate("MainWindow", "Font", nullptr));
        actioncolor->setText(QCoreApplication::translate("MainWindow", "color", nullptr));
        actionbackgroundcolor->setText(QCoreApplication::translate("MainWindow", "backgroundcolor", nullptr));
        actionBackgroundColor_textEdit->setText(QCoreApplication::translate("MainWindow", "BackgroundColor_textEdit", nullptr));
        actionPrint->setText(QCoreApplication::translate("MainWindow", "Print", nullptr));
        menufile->setTitle(QCoreApplication::translate("MainWindow", "file", nullptr));
        menuedit->setTitle(QCoreApplication::translate("MainWindow", "edit", nullptr));
        toolBar->setWindowTitle(QCoreApplication::translate("MainWindow", "toolBar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
