#ifndef IODATA_H
#define IODATA_H

#include "abstractdllset.h"
#include <QImage>
#include <QObject>
#include <QString>
#include <QVector>

class Iodata : public QObject
{
    Q_OBJECT

public:
    explicit Iodata(QObject *parent = nullptr);

    void        catalogScan(const QString &path);
    QStringList pluginsToLW() const;
    QString     operDesc(int pluginIndex) const;
    QImage      formulaImg(int pluginIndex) const;
    QString     outputResult(int pluginIndex, double fAvalue, double fBvalue) const;
    QWidget     *setWidget(int pluginIndex, QWidget *parent = nullptr) const;

signals:
    void        stringList(int value);

private:
    QVector<AbstractDllSet *> m_PluginsList;  // Список загруженных плагинов
    QStringList               m_OperNameList; // Имена операций
    QStringList               m_OperDesc;     // Описания операций
    QVector<QImage>           m_FormulaImg;   // Изображения формул
};

#endif // IODATA_H
