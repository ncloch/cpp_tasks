#include "widget.h"
#include <QCoreApplication>
#include <QTextStream>
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    Widget       w;
    w.show();

    return QApplication::exec();
}
