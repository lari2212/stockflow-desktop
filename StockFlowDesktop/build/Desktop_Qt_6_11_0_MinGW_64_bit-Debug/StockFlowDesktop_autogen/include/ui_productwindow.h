/********************************************************************************
** Form generated from reading UI file 'productwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PRODUCTWINDOW_H
#define UI_PRODUCTWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ProductWindow
{
public:
    QWidget *centralwidget;
    QTableWidget *tableWidgetProdutos;
    QLineEdit *lineEditPesquisar;
    QLabel *label_7;
    QWidget *widget;
    QGridLayout *gridLayout;
    QLabel *label;
    QLabel *label_2;
    QLineEdit *lineEditNome;
    QLineEdit *lineEditCategoria;
    QLabel *label_3;
    QLabel *label_4;
    QLineEdit *lineEditCodigo;
    QLineEdit *lineEditPreco;
    QLabel *label_5;
    QLineEdit *lineEditEstoque;
    QWidget *widget1;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButtonSalvar;
    QPushButton *pushButtonEditar;
    QPushButton *pushButtonAtualizar;
    QPushButton *pushButtonExcluir;
    QPushButton *pushButtonVoltar;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *ProductWindow)
    {
        if (ProductWindow->objectName().isEmpty())
            ProductWindow->setObjectName("ProductWindow");
        ProductWindow->resize(800, 600);
        centralwidget = new QWidget(ProductWindow);
        centralwidget->setObjectName("centralwidget");
        tableWidgetProdutos = new QTableWidget(centralwidget);
        if (tableWidgetProdutos->columnCount() < 5)
            tableWidgetProdutos->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidgetProdutos->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidgetProdutos->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidgetProdutos->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableWidgetProdutos->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableWidgetProdutos->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        tableWidgetProdutos->setObjectName("tableWidgetProdutos");
        tableWidgetProdutos->setGeometry(QRect(190, 310, 501, 192));
        tableWidgetProdutos->setEditTriggers(QAbstractItemView::EditTrigger::NoEditTriggers);
        tableWidgetProdutos->setAlternatingRowColors(true);
        tableWidgetProdutos->horizontalHeader()->setStretchLastSection(true);
        lineEditPesquisar = new QLineEdit(centralwidget);
        lineEditPesquisar->setObjectName("lineEditPesquisar");
        lineEditPesquisar->setGeometry(QRect(370, 280, 113, 22));
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(320, 10, 251, 20));
        QFont font;
        font.setPointSize(18);
        font.setBold(true);
        label_7->setFont(font);
        label_7->setAlignment(Qt::AlignmentFlag::AlignCenter);
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(290, 40, 288, 146));
        gridLayout = new QGridLayout(widget);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(widget);
        label->setObjectName("label");
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label, 0, 0, 1, 1);

        label_2 = new QLabel(widget);
        label_2->setObjectName("label_2");
        label_2->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout->addWidget(label_2, 0, 3, 1, 2);

        lineEditNome = new QLineEdit(widget);
        lineEditNome->setObjectName("lineEditNome");

        gridLayout->addWidget(lineEditNome, 1, 0, 1, 2);

        lineEditCategoria = new QLineEdit(widget);
        lineEditCategoria->setObjectName("lineEditCategoria");

        gridLayout->addWidget(lineEditCategoria, 1, 3, 1, 2);

        label_3 = new QLabel(widget);
        label_3->setObjectName("label_3");
        label_3->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_3, 2, 0, 1, 1);

        label_4 = new QLabel(widget);
        label_4->setObjectName("label_4");
        label_4->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_4, 2, 4, 1, 1);

        lineEditCodigo = new QLineEdit(widget);
        lineEditCodigo->setObjectName("lineEditCodigo");

        gridLayout->addWidget(lineEditCodigo, 3, 0, 1, 2);

        lineEditPreco = new QLineEdit(widget);
        lineEditPreco->setObjectName("lineEditPreco");

        gridLayout->addWidget(lineEditPreco, 3, 3, 1, 2);

        label_5 = new QLabel(widget);
        label_5->setObjectName("label_5");

        gridLayout->addWidget(label_5, 4, 2, 1, 1);

        lineEditEstoque = new QLineEdit(widget);
        lineEditEstoque->setObjectName("lineEditEstoque");

        gridLayout->addWidget(lineEditEstoque, 5, 1, 1, 3);

        widget1 = new QWidget(centralwidget);
        widget1->setObjectName("widget1");
        widget1->setGeometry(QRect(230, 220, 401, 26));
        horizontalLayout = new QHBoxLayout(widget1);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        pushButtonSalvar = new QPushButton(widget1);
        pushButtonSalvar->setObjectName("pushButtonSalvar");
        pushButtonSalvar->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #4CAF50;\n"
"    color: white;\n"
"    border-radius: 5px;\n"
"}"));

        horizontalLayout->addWidget(pushButtonSalvar);

        pushButtonEditar = new QPushButton(widget1);
        pushButtonEditar->setObjectName("pushButtonEditar");

        horizontalLayout->addWidget(pushButtonEditar);

        pushButtonAtualizar = new QPushButton(widget1);
        pushButtonAtualizar->setObjectName("pushButtonAtualizar");
        pushButtonAtualizar->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #3498db;\n"
"    color: white;\n"
"    border-radius: 5px;\n"
"}"));

        horizontalLayout->addWidget(pushButtonAtualizar);

        pushButtonExcluir = new QPushButton(widget1);
        pushButtonExcluir->setObjectName("pushButtonExcluir");
        pushButtonExcluir->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #e74c3c;\n"
"    color: white;\n"
"    border-radius: 5px;\n"
"}"));

        horizontalLayout->addWidget(pushButtonExcluir);

        pushButtonVoltar = new QPushButton(widget1);
        pushButtonVoltar->setObjectName("pushButtonVoltar");

        horizontalLayout->addWidget(pushButtonVoltar);

        ProductWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(ProductWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 22));
        ProductWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(ProductWindow);
        statusbar->setObjectName("statusbar");
        ProductWindow->setStatusBar(statusbar);

        retranslateUi(ProductWindow);

        QMetaObject::connectSlotsByName(ProductWindow);
    } // setupUi

    void retranslateUi(QMainWindow *ProductWindow)
    {
        ProductWindow->setWindowTitle(QCoreApplication::translate("ProductWindow", "StockFlow - Produtos", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidgetProdutos->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("ProductWindow", "Nome", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidgetProdutos->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("ProductWindow", "Categoria", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidgetProdutos->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("ProductWindow", "C\303\263digo", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidgetProdutos->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("ProductWindow", "Pre\303\247o", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidgetProdutos->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("ProductWindow", "Estoque", nullptr));
        lineEditPesquisar->setPlaceholderText(QCoreApplication::translate("ProductWindow", " Pesquisar produto", nullptr));
        label_7->setText(QCoreApplication::translate("ProductWindow", "Cadastro de Produtos", nullptr));
        label->setText(QCoreApplication::translate("ProductWindow", "Nome", nullptr));
        label_2->setText(QCoreApplication::translate("ProductWindow", "Categoria", nullptr));
        label_3->setText(QCoreApplication::translate("ProductWindow", "C\303\263digo", nullptr));
        label_4->setText(QCoreApplication::translate("ProductWindow", "Pre\303\247o", nullptr));
        label_5->setText(QCoreApplication::translate("ProductWindow", "Estoque", nullptr));
        pushButtonSalvar->setText(QCoreApplication::translate("ProductWindow", "Salvar ", nullptr));
        pushButtonEditar->setText(QCoreApplication::translate("ProductWindow", "Editar", nullptr));
        pushButtonAtualizar->setText(QCoreApplication::translate("ProductWindow", "Atualizar", nullptr));
        pushButtonExcluir->setText(QCoreApplication::translate("ProductWindow", "Excluir", nullptr));
        pushButtonVoltar->setText(QCoreApplication::translate("ProductWindow", "Voltar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ProductWindow: public Ui_ProductWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PRODUCTWINDOW_H
