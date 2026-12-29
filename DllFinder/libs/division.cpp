#include "division.h"
#include <QMessageBox>
QString Division::calcResult(double fAvalue, double fBvalue)
{
    if( fBvalue == 0 ) {
        QMessageBox::warning(nullptr, "Ошибка", "Делитель не может быть равен 0!");
        return "";
    }

    return QString::number(fAvalue / fBvalue);
}
