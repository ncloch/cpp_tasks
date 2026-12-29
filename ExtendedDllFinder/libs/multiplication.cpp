#include "multiplication.h"

#include <QImage>

QString Multiplication::calcResult(double fAvalue, double fBvalue)
{
    return QString::number(fAvalue * fBvalue);
}

QString Multiplication::operName()
{
    return "Произведение";
}

QString Multiplication::operDescription()
{
    return "При выборе этого плагина будет подсчитано произведение чисел A и B";
}

QImage Multiplication::formulaImage()
{
    QImage image(":res/multiplication.png");

    return image;
}
QWidget *Multiplication::setWidget(QWidget *parent)
{
    Q_UNUSED(parent);
    return nullptr;
}