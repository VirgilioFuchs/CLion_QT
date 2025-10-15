#ifndef TESTE_TESTE_H
#define TESTE_TESTE_H

#include <QWidget>

class QListWidgetItem;
QT_BEGIN_NAMESPACE

namespace Ui {
    class teste;
}

QT_END_NAMESPACE

class teste : public QWidget {
    Q_OBJECT

public:
    explicit teste(QWidget *parent = nullptr);

    ~teste() override;

private slots:
    void on_btnCadastrar_clicked();
    void on_lwApresentar_itemClicked(QListWidgetItem *item);

private:
    Ui::teste *ui;
    int contador;
};


#endif //TESTE_TESTE_H