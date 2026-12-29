#ifndef SUBTRACTION_H
#define SUBTRACTION_H

#include <QObject>
#include "../abstractdllset.h"

class Subtraction : public QObject
                    , public AbstractDllSet
{
    Q_OBJECT
                           Q_PLUGIN_METADATA(IID "test.AbstractDllSet/1.0.0")
    Q_INTERFACES(AbstractDllSet)

public:
    QString calcResult(double fAvalue, double fBvalue) override;
    QString operName() override;
    QString operDescription() override;
    QImage  formulaImage() override;
    QWidget *setWidget(QWidget *parent = nullptr) override;
};

#endif // SUBTRACTION_H
