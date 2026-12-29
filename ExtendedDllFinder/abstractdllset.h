#ifndef ABSTRACTDLLSET_H
#define ABSTRACTDLLSET_H

#include <QImage>
#include <QtPlugin>
#include <QString>

class AbstractDllSet
{
public:
    virtual ~AbstractDllSet()                                  = default;
    virtual QString calcResult(double fAvalue, double fBvalue) = 0;
    virtual QString operName()                                 = 0;
    virtual QString operDescription()                          = 0;
    virtual QImage  formulaImage()                             = 0;
    virtual QWidget *setWidget(QWidget *parent = nullptr)      = 0;
};

Q_DECLARE_INTERFACE(AbstractDllSet, "test.AbstractDllSet/1.0.0")

#endif // ABSTRACTDLLSET_H
