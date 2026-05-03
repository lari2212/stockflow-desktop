/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label_2;
    QLabel *label_5;
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QLabel *label_3;
    QLineEdit *lineEditEmail;
    QLabel *label_4;
    QLineEdit *lineEditSenha;
    QPushButton *pushButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        centralwidget->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(300, 40, 191, 20));
        QFont font;
        font.setPointSize(10);
        label_2->setFont(font);
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(290, 10, 221, 31));
        QFont font1;
        font1.setPointSize(18);
        font1.setBold(true);
        label_5->setFont(font1);
        label_5->setAlignment(Qt::AlignmentFlag::AlignCenter);
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(290, 110, 220, 191));
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setSpacing(12);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(10, 10, 10, 10);
        label_3 = new QLabel(widget);
        label_3->setObjectName("label_3");
        label_3->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(label_3);

        lineEditEmail = new QLineEdit(widget);
        lineEditEmail->setObjectName("lineEditEmail");
        lineEditEmail->setMinimumSize(QSize(200, 30));
        lineEditEmail->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(lineEditEmail);

        label_4 = new QLabel(widget);
        label_4->setObjectName("label_4");
        label_4->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(label_4);

        lineEditSenha = new QLineEdit(widget);
        lineEditSenha->setObjectName("lineEditSenha");
        lineEditSenha->setMinimumSize(QSize(200, 35));
        lineEditSenha->setEchoMode(QLineEdit::EchoMode::Password);
        lineEditSenha->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(lineEditSenha);

        pushButton = new QPushButton(widget);
        pushButton->setObjectName("pushButton");
        QFont font2;
        font2.setBold(true);
        pushButton->setFont(font2);
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #4CAF50;\n"
"    color: white;\n"
"    border-radius: 5px;\n"
"    padding: 5px;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #45a049;\n"
"}"));

        verticalLayout->addWidget(pushButton);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 22));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "StockFlow - Login", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Sistema de controle de estoque", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "StockFlow Desktop", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "E-mail", nullptr));
        lineEditEmail->setPlaceholderText(QCoreApplication::translate("MainWindow", "Digite seu e-mail", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Senha", nullptr));
        lineEditSenha->setPlaceholderText(QCoreApplication::translate("MainWindow", "Digite sua senha", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "Entrar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
