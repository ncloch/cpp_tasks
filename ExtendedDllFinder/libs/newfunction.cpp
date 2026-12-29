#include "newfunction.h"

#include <QImage>
#include <QWidget>
#include <QLabel>
#include <QLineEdit>
#include <QHBoxLayout>
#include <QMessageBox>

QString NewFunction::calcResult(double fAvalue, double fBvalue)
{
    if( m_pCvalue->text().isEmpty() ) {
        QMessageBox::warning(nullptr, "Ошибка", "Введите значение C");

        return "";
    }

    double fCvalue = 0;

    if( m_pCvalue != nullptr  ) {
        fCvalue = m_pCvalue->text().toDouble();
    }

    return QString::number(fAvalue + fBvalue * fCvalue);
} // Проверка значения C и вывод результата

QString NewFunction::operName()
{
    return "Новая функция";
}

QString NewFunction::operDescription()
{
    return "При выборе этого плагина будет подсчитана сумма числа A и произвдения числе B и C";
}

QImage NewFunction::formulaImage()
{
    QImage image(":res/priority.png");

    return image;
}
QWidget *NewFunction::setWidget(QWidget *parent)
{
    QWidget     *pInBoxWidget = new QWidget(parent);
    QHBoxLayout *pBoxLayout   = new QHBoxLayout(pInBoxWidget);

    QLabel      *pCLabel      = new QLabel("C:", pInBoxWidget);
    m_pCvalue = new QLineEdit(pInBoxWidget);

    pBoxLayout->addWidget(pCLabel);
    pBoxLayout->addWidget(m_pCvalue);
    pInBoxWidget->setLayout(pBoxLayout);

    return pInBoxWidget;
} // Создание виджета с полем ввода числа C
