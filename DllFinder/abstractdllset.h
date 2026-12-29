#ifndef ABSTRACTDLLSET_H
#define ABSTRACTDLLSET_H
#include <QtPlugin>
#include <QString>

class AbstractDllSet {
public:
    virtual ~AbstractDllSet() = default;
    virtual QString calcResult(double a, double b) = 0;
};

Q_DECLARE_INTERFACE(AbstractDllSet, "test.AbstractDllSet/1.0.0")
#endif // ABSTRACTDLLSET_H
