#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QListWidget>
#include "iodata.h"

QT_BEGIN_NAMESPACE
namespace Ui {
    class Widget;
}
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    explicit Widget(QWidget *parent = nullptr);
    ~Widget() override;
    void resizeEvent(QResizeEvent *event) override;

private:
    Ui::Widget *m_pWidget;
    Iodata     m_Test;

private slots:
    void onPushButtonClicked();

    void onListWidgetCurrentItemChanged(QListWidgetItem *current, QListWidgetItem *previous);
};

#endif // WIDGET_H
