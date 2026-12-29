#include "subtraction.h"

#include <QImage>

QString Subtraction::calcResult(double fAvalue, double fBvalue)
{
    return QString::number(fAvalue - fBvalue);
}

QString Subtraction::operName()
{
    return "Вычитание";
}

QString Subtraction::operDescription()
{
    return "При выборе этого плагина будет подсчитан результат вычитания числа B из числа A";
}

QImage Subtraction::formulaImage()
{
    QImage image(":res/subtraction.png");

    return image;
}
QWidget *Subtraction::setWidget(QWidget *parent)
{
    Q_UNUSED(parent);
    return nullptr;
}