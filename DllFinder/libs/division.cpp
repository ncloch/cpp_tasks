#include "division.h"

QString Division::calcResult(double a, double b)
{
    if( b == 0 ) {
        return "Ошибка, делитель 0";
    }

    return QString::number(a / b);
}
