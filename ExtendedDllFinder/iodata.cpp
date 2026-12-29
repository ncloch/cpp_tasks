#include "iodata.h"

#include "abstractdllset.h"

#include <QDir>
#include <QImage>
#include <QPluginLoader>
#include <qwidget.h>

Iodata::Iodata(QObject *parent)
    : QObject(parent)
{
}

void Iodata::catalogScan(const QString &exePath)
{
    m_PluginsList.clear();
    m_OperNameList.clear();
    m_OperDesc.clear();
    m_FormulaImg.clear();

    const QDir        pluginsDir(exePath + "/plugins");
    QStringList       filterFiles;
    filterFiles << "*.dll" << "*.so";
    const QStringList allFiles = pluginsDir.entryList(filterFiles);

    for( const QString &currentFile : allFiles ) {
        QPluginLoader *pLoader = new QPluginLoader(pluginsDir.absoluteFilePath(currentFile), this);

        if( AbstractDllSet *pCurrentPlugin =
                qobject_cast<AbstractDllSet *>( pLoader->instance() ) ) {
            m_PluginsList << pCurrentPlugin;
            m_OperNameList << pCurrentPlugin->operName();
            m_OperDesc << pCurrentPlugin->operDescription();
            m_FormulaImg << pCurrentPlugin->formulaImage();
        }
    }

} // Поиск dll в заданной папке и проверка на соответствие интерфейсу

QStringList Iodata::pluginsToLW() const
{
    return m_OperNameList;
}

QString Iodata::operDesc(int pluginIndex) const
{
    return m_OperDesc[pluginIndex];
}

QImage Iodata::formulaImg(int pluginIndex) const
{
    return m_FormulaImg[pluginIndex];
}

QString Iodata::outputResult(int pluginIndex, double fAvalue, double fBvalue) const
{
    return m_PluginsList[pluginIndex]->calcResult(fAvalue, fBvalue);
}

QWidget *Iodata::setWidget(int pluginIndex, QWidget *parent) const
{
    return m_PluginsList[pluginIndex]->setWidget(parent);
}
