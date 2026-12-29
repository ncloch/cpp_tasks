#ifndef NEWFUNCTION_H
#define NEWFUNCTION_H

#include <QObject>
#include <QLineEdit>

#include "../abstractdllset.h"
class NewFunction : public QObject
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

private:
    QLineEdit *m_pCvalue = nullptr;
};

#endif // NEWFUNCTION_H
