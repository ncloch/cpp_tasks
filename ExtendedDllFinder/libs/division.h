#ifndef DIVISION_H
#define DIVISION_H

#include <QObject>
#include "../abstractdllset.h"

class Division : public QObject
                 , public AbstractDllSet
{
    Q_OBJECT
                        Q_PLUGIN_METADATA(IID "test.AbstractDllSet/1.0.0")
    Q_INTERFACES(AbstractDllSet)

public:
    QString calcResult(double a, double b) override;
    QString operName() override;
    QString operDescription() override;
    QImage  formulaImage() override;
    QWidget *setWidget(QWidget *parent = nullptr) override;
};

#endif // DIVISION_H
