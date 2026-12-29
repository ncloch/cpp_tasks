#include "division.h"
#include <QMessageBox>
QString Division::calcResult(double a, double b)
{
    if( b == 0 ) {
        QMessageBox::warning(nullptr, "Ошибка", "Делитель не может быть равен 0!");
        return "";
    }

    return QString::number(a / b);
}
