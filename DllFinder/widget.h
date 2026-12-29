#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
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

private:
    Ui::Widget *m_pWidget;
    Iodata     m_test;

private slots:
    void onPushButtonClicked();

};
#endif // WIDGET_H
