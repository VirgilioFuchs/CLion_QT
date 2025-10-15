#include <QApplication>
#include "teste.h"

int main(int argc, char *argv[]) {
    QApplication a (argc, argv);

    teste w;
    w.show();
    return a.exec();
}