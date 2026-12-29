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
    QString     outputResult(int pluginIndex, double fAvalue, double fBvalue) const;

signals:
    void        stringList(int value);

private:
    QVector<AbstractDllSet *> m_PluginsList;
    QStringList               m_FileNameList;

};

#endif // IODATA_H
