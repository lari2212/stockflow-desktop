#ifndef PRODUCTWINDOW_H
#define PRODUCTWINDOW_H

#include <QMainWindow>

namespace Ui {
class ProductWindow;
}

class ProductWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit ProductWindow(QWidget *parent = nullptr);
    ~ProductWindow();

private slots:
    void on_pushButtonVoltar_clicked();

    void on_pushButtonSalvar_clicked();

    void on_pushButtonExcluir_clicked();

    void on_pushButtonEditar_clicked();

    void on_pushButtonAtualizar_clicked();

    void on_lineEditPesquisar_textChanged(const QString &texto);

private:
    Ui::ProductWindow *ui;

    void conectarBanco();
    void criarTabela();
    void carregarProdutos();

    QString codigoSelecionado;
};

#endif // PRODUCTWINDOW_H
