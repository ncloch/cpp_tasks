#include "division.h"
#include <QVBoxLayout>
#include <QImage>
#include <QMessageBox>

QString Division::calcResult(double a, double b)
{
    if( b == 0 ) {
        QMessageBox::warning(nullptr, "Ошибка", "Делитель не может быть равен 0!");
        return "";
    }

    return QString::number(a / b);
}

QString Division::operName()
{
    return "Деление";
}

QString Division::operDescription()
{
    return "При выборе этого плагина будет подсчитан результат деления числа A на число B";
}

QImage Division::formulaImage()
{
    QImage image(":res/division.png");

    return image;
}
QWidget *Division::setWidget(QWidget *parent)
{
    Q_UNUSED(parent);
    return nullptr;
}
