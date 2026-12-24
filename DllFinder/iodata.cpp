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
    pluginsList.clear();
    fileNameList.clear();

    const QDir        pluginsDir(exePath + "/plugins");
    QStringList       filterFiles;
    filterFiles << "*.dll";
    const QStringList allFiles = pluginsDir.entryList(filterFiles);

    for( const QString &currentFile : allFiles ) {
        QPluginLoader *pLoader = new QPluginLoader(pluginsDir.absoluteFilePath(currentFile), this);

        if( AbstractDllSet *pCurrentPlugin = qobject_cast<AbstractDllSet *>( pLoader->instance() ) ) {
            pluginsList << pCurrentPlugin;
            fileNameList << currentFile;
        }
    }
} // Поиск dll в заданной папке и провека на соотвестие интерфейсу

QStringList Iodata::filesToLW() const
{
    return fileNameList;
}

QString Iodata::outputResult(int pluginIndex, double aValue, double bValue) const
{
    return pluginsList[pluginIndex]->calcResult(aValue, bValue);
}
