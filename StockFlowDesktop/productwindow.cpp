#include "productwindow.h"
#include "ui_productwindow.h"
#include "dashboardwindow.h"
#include <QMessageBox>
#include <QTableWidgetItem>
#include <QSqlDatabase>
#include <QSqlQuery>
#include <QSqlError>
#include <QVariant>
#include <QDebug>

ProductWindow::ProductWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::ProductWindow)
{
    ui->setupUi(this);

    conectarBanco();
    criarTabela();
    carregarProdutos();
}

ProductWindow::~ProductWindow()
{
    delete ui;
}

void ProductWindow::conectarBanco()
{
    QSqlDatabase db = QSqlDatabase::addDatabase("QSQLITE");

    db.setDatabaseName("produtos.db");

    if(!db.open())
    {
        QMessageBox::critical(this, "Erro", "Não foi possível abrir o banco de dados.");
        qDebug() << db.lastError().text();
    }
}

void ProductWindow::criarTabela()
{
    QSqlQuery query;

    QString sql = "CREATE TABLE IF NOT EXISTS produtos ("
                  "id INTEGER PRIMARY KEY AUTOINCREMENT, "
                  "nome TEXT, "
                  "categoria TEXT, "
                  "codigo TEXT, "
                  "preco TEXT, "
                  "estoque TEXT)";

    if(!query.exec(sql))
    {
        qDebug() << "Erro ao criar tabela:" << query.lastError().text();
    }
}

void ProductWindow::carregarProdutos()
{
    ui->tableWidgetProdutos->setRowCount(0);

    QSqlQuery query;
    if(query.exec("SELECT nome, categoria, codigo, preco, estoque FROM produtos"))
    {
        int linha = 0;
        while(query.next())
        {
            ui->tableWidgetProdutos->insertRow(linha);
            ui->tableWidgetProdutos->setItem(linha, 0, new QTableWidgetItem(query.value(0).toString()));
            ui->tableWidgetProdutos->setItem(linha, 1, new QTableWidgetItem(query.value(1).toString()));
            ui->tableWidgetProdutos->setItem(linha, 2, new QTableWidgetItem(query.value(2).toString()));
            ui->tableWidgetProdutos->setItem(linha, 3, new QTableWidgetItem(query.value(3).toString()));
            ui->tableWidgetProdutos->setItem(linha, 4, new QTableWidgetItem(query.value(4).toString()));
            linha++;
        }
    }
    else
    {
        qDebug() << "Erro ao carregar produtos:" << query.lastError().text();
    }
}

void ProductWindow::on_pushButtonVoltar_clicked()
{
    DashboardWindow *dashboard = new DashboardWindow();
    dashboard->show();
    this->close();
}


void ProductWindow::on_pushButtonSalvar_clicked()
{
    QString nome = ui->lineEditNome->text();
    QString categoria = ui->lineEditCategoria->text();
    QString codigo = ui->lineEditCodigo->text();
    QString preco = ui->lineEditPreco->text();
    QString estoque = ui->lineEditEstoque->text();

    bool precoOk;
    double precoValor = preco.toDouble(&precoOk);

    bool estoqueOk;
    int estoqueValor = estoque.toInt(&estoqueOk);

    // 🔴 VALIDAÇÃO 1 — campos vazios
    if(nome.isEmpty() || categoria.isEmpty() || codigo.isEmpty() || preco.isEmpty() || estoque.isEmpty())
    {
        QMessageBox::warning(this, "Erro", "Preencha todos os campos!");
        return;
    }

    // 🔴 VALIDAÇÃO 2 — números
    if(!precoOk)
    {
        QMessageBox::warning(this, "Erro", "Preço inválido!");
        return;
    }

    if(!estoqueOk)
    {
        QMessageBox::warning(this, "Erro", "Estoque inválido!");
        return;
    }

    // 🔴 VALIDAÇÃO 3 — código duplicado
    QSqlQuery verificaCodigo;
    verificaCodigo.prepare("SELECT COUNT(*) FROM produtos WHERE codigo = :codigo");
    verificaCodigo.bindValue(":codigo", codigo);

    if(verificaCodigo.exec())
    {
        if(verificaCodigo.next() && verificaCodigo.value(0).toInt() > 0)
        {
            QMessageBox::warning(this, "Erro", "Já existe um produto com esse código!");
            return;
        }
    }
    else
    {
        QMessageBox::warning(this, "Erro", "Erro ao verificar código.");
        qDebug() << verificaCodigo.lastError().text();
        return;
    }

    // 🔵 INSERT (só chega aqui se tudo estiver OK)
    QSqlQuery query;
    query.prepare("INSERT INTO produtos (nome, categoria, codigo, preco, estoque) "
                  "VALUES (:nome, :categoria, :codigo, :preco, :estoque)");

    query.bindValue(":nome", nome);
    query.bindValue(":categoria", categoria);
    query.bindValue(":codigo", codigo);
    query.bindValue(":preco", preco);
    query.bindValue(":estoque", estoque);

    if(query.exec())
    {
        carregarProdutos();

        ui->lineEditNome->clear();
        ui->lineEditCategoria->clear();
        ui->lineEditCodigo->clear();
        ui->lineEditPreco->clear();
        ui->lineEditEstoque->clear();

        QMessageBox::information(this, "Sucesso", "Produto cadastrado!");
    }
    else
    {
        QMessageBox::warning(this, "Erro", "Erro ao salvar.");
        qDebug() << query.lastError().text();
    }
}

void ProductWindow::on_pushButtonExcluir_clicked()
{
    int linha = ui->tableWidgetProdutos->currentRow();

    if(linha < 0)
    {
        QMessageBox::warning(this, "Erro", "Selecione um produto para excluir!");
        return;
    }

    QTableWidgetItem *itemCodigo = ui->tableWidgetProdutos->item(linha, 2);

    if(itemCodigo == nullptr)
    {
        QMessageBox::warning(this, "Erro", "Não foi possível obter o código do produto.");
        return;
    }

    QString codigo = itemCodigo->text();

    QSqlQuery query;
    query.prepare("DELETE FROM produtos WHERE codigo = :codigo");
    query.bindValue(":codigo", codigo);

    if(query.exec())
    {
        carregarProdutos();
        QMessageBox::information(this, "Sucesso", "Produto excluído com sucesso!");
    }
    else
    {
        QMessageBox::warning(this, "Erro", "Não foi possível excluir do banco.");
        qDebug() << "Erro ao excluir:" << query.lastError().text();
    }
}

void ProductWindow::on_pushButtonEditar_clicked()
{
    int linha = ui->tableWidgetProdutos->currentRow();

    if(linha < 0)
    {
        QMessageBox::warning(this, "Erro", "Selecione um produto para editar!");
        return;
    }

    QString nome = ui->tableWidgetProdutos->item(linha, 0)->text();
    QString categoria = ui->tableWidgetProdutos->item(linha, 1)->text();
    QString codigo = ui->tableWidgetProdutos->item(linha, 2)->text();
    QString preco = ui->tableWidgetProdutos->item(linha, 3)->text();
    QString estoque = ui->tableWidgetProdutos->item(linha, 4)->text();

    ui->lineEditNome->setText(nome);
    ui->lineEditCategoria->setText(categoria);
    ui->lineEditCodigo->setText(codigo);
    ui->lineEditPreco->setText(preco);
    ui->lineEditEstoque->setText(estoque);

    codigoSelecionado = codigo;
}


void ProductWindow::on_pushButtonAtualizar_clicked()
{
    QString nome = ui->lineEditNome->text();
    QString categoria = ui->lineEditCategoria->text();
    QString codigo = ui->lineEditCodigo->text();
    QString preco = ui->lineEditPreco->text();
    QString estoque = ui->lineEditEstoque->text();

    if(nome.isEmpty() || categoria.isEmpty() || codigo.isEmpty() || preco.isEmpty() || estoque.isEmpty())
    {
        QMessageBox::warning(this, "Erro", "Preencha todos os campos!");
        return;
    }

    if(codigoSelecionado.isEmpty())
    {
        QMessageBox::warning(this, "Erro", "Clique em Editar antes de Atualizar!");
        return;
    }

    QSqlQuery query;
    query.prepare("UPDATE produtos SET nome = :nome, categoria = :categoria, codigo = :codigo, preco = :preco, estoque = :estoque "
                  "WHERE codigo = :codigoSelecionado");

    query.bindValue(":nome", nome);
    query.bindValue(":categoria", categoria);
    query.bindValue(":codigo", codigo);
    query.bindValue(":preco", preco);
    query.bindValue(":estoque", estoque);
    query.bindValue(":codigoSelecionado", codigoSelecionado);

    if(query.exec())
    {
        carregarProdutos();

        ui->lineEditNome->clear();
        ui->lineEditCategoria->clear();
        ui->lineEditCodigo->clear();
        ui->lineEditPreco->clear();
        ui->lineEditEstoque->clear();

        codigoSelecionado.clear();

        QMessageBox::information(this, "Sucesso", "Produto atualizado com sucesso!");
    }
    else
    {
        QMessageBox::warning(this, "Erro", "Não foi possível atualizar o produto.");
        qDebug() << query.lastError().text();
    }
}


void ProductWindow::on_lineEditPesquisar_textChanged(const QString &texto)
{
    ui->tableWidgetProdutos->setRowCount(0);

    QSqlQuery query;
    query.prepare("SELECT nome, categoria, codigo, preco, estoque FROM produtos "
                  "WHERE nome LIKE :texto OR categoria LIKE :texto OR codigo LIKE :texto");

    query.bindValue(":texto", "%" + texto + "%");

    if(query.exec())
    {
        int linha = 0;
        while(query.next())
        {
            ui->tableWidgetProdutos->insertRow(linha);
            ui->tableWidgetProdutos->setItem(linha, 0, new QTableWidgetItem(query.value(0).toString()));
            ui->tableWidgetProdutos->setItem(linha, 1, new QTableWidgetItem(query.value(1).toString()));
            ui->tableWidgetProdutos->setItem(linha, 2, new QTableWidgetItem(query.value(2).toString()));
            ui->tableWidgetProdutos->setItem(linha, 3, new QTableWidgetItem(query.value(3).toString()));
            ui->tableWidgetProdutos->setItem(linha, 4, new QTableWidgetItem(query.value(4).toString()));
            linha++;
        }
    }
    else
    {
        qDebug() << "Erro na busca:" << query.lastError().text();
    }
}

