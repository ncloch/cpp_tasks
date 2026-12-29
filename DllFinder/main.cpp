#include "widget.h"
#include <QCoreApplication>
#include <QTextStream>
#include <QStyleFactory>
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    a.setStyle(QStyleFactory::create("Fusion"));
    Widget       w;
    w.show();

    return QApplication::exec();
}
