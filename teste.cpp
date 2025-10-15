#include "teste.h"
#include "ui_teste.h"
#include <QListWidgetItem>
#include <QMessageBox>

teste::teste(QWidget *parent)
: QWidget(parent)
, ui(new Ui::teste) {
    ui->setupUi(this);
    contador = 1;
}

teste::~teste() {
    delete ui;
}

void teste::on_btnCadastrar_clicked() {
    const QString itemText = ui->leTexto->text();

    if (!itemText.isEmpty()) {
        ui->lwApresentar->addItem(QString::number(contador) + " - " + itemText);
        ui->leTexto->clear();
        contador ++;
    } else {
        QMessageBox::warning(this, "Aviso!", "Digite algo no campo!");
    }
    ui->leTexto->setFocus();
}

void teste::on_lwApresentar_itemClicked(QListWidgetItem *item) {
    setWindowTitle("Item selecionado:" + item->text());
}
