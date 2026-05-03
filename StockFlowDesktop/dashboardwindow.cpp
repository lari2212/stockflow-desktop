#include "dashboardwindow.h"
#include "ui_dashboardwindow.h"
#include "mainwindow.h"
#include "productwindow.h"

DashboardWindow::DashboardWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::DashboardWindow)
{
    ui->setupUi(this);
}

DashboardWindow::~DashboardWindow()
{
    delete ui;
}

void DashboardWindow::on_pushButton_clicked()
{
    MainWindow *login = new MainWindow();
    login->show();
    this->close();
}

void DashboardWindow::on_pushButtonProduto_clicked()
{
    ProductWindow *produto = new ProductWindow();
    produto->show();
    this->close();
}

