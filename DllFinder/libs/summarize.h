#include <QObject>
#include "../abstractdllset.h"

class Summarize
    : public QObject
    , public AbstractDllSet
{
    Q_OBJECT
             Q_PLUGIN_METADATA(IID "test.AbstractDllSet/1.0.0")
    Q_INTERFACES(AbstractDllSet)

public:
    QString calcResult(double fAvalue, double fBvalue) override;
};
