#ifndef IODATA_H
#define IODATA_H
#include <QObject>
#include "abstractdllset.h"
class Iodata : public QObject
{
    Q_OBJECT

public:
    explicit Iodata(QObject *parent = nullptr);
    void        catalogScan(const QString &path);
    QStringList filesToLW() const;
    QString     outputResult(int pluginIndex, double aValue, double bValue) const;

signals:
    void        stringList(int value);

private:
    QVector<AbstractDllSet *> pluginsList;
    QStringList               fileNameList;

};

#endif // IODATA_H
