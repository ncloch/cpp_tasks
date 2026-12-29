#include "iodata.h"

#include <QObject>
#include <QDir>
#include <QPluginLoader>

Iodata::Iodata(QObject *parent)
    : QObject(parent)
{
}

void Iodata::catalogScan(const QString &exePath)
{
    m_PluginsList.clear();
    m_FileNameList.clear();

    const QDir        pluginsDir(exePath + "/plugins");
    QStringList       filterFiles;
    filterFiles << "*.dll" << "*.so";
    const QStringList allFiles = pluginsDir.entryList(filterFiles);

    for( const QString &currentFile : allFiles ) {
        QPluginLoader *pLoader = new QPluginLoader(pluginsDir.absoluteFilePath(currentFile), this);

        if( AbstractDllSet *pCurrentPlugin = qobject_cast<AbstractDllSet *>( pLoader->instance() ) ) {
            m_PluginsList << pCurrentPlugin;
            m_FileNameList << currentFile;
        }
    }
} // Поиск dll в заданной папке и провека на соотвестие интерфейсу

QStringList Iodata::filesToLW() const
{
    return m_FileNameList;
}

QString Iodata::outputResult(int pluginIndex, double fAvalue, double fBvalue) const
{
    return m_PluginsList[pluginIndex]->calcResult(fAvalue, fBvalue);
}
