#include "summarize.h"

#include <QImage>

QString Summarize::calcResult(double fAvalue, double fBvalue)
{
    return QString::number(fAvalue + fBvalue);
}

QString Summarize::operName()
{
    return "Сумма";
}

QString Summarize::operDescription()
{
    return "При выборе этого плагина будет подсчитана сумма чисел A и B";
}

QImage Summarize::formulaImage()
{
    QImage image(":res/sum.png");

    return image;
}
QWidget *Summarize::setWidget(QWidget *parent)
{
    Q_UNUSED(parent);

    return nullptr;
}
