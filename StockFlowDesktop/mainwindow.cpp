#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QMessageBox>
#include "dashboardwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    ui->lineEditEmail->setFocus();

    connect(ui->lineEditSenha, &QLineEdit::returnPressed,
            this, &MainWindow::on_pushButton_clicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    QString email = ui->lineEditEmail->text();
    QString senha = ui->lineEditSenha->text();

    if(email == "admin" && senha == "1234")
    {
        DashboardWindow *dashboard = new DashboardWindow();
        dashboard->show();
        this->close();
    }
    else
    {
        QMessageBox::warning(this, "Erro", "E-mail ou senha inválidos!");
    }
}

