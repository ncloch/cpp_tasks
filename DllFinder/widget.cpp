#include <QVBoxLayout>
#include <QApplication>
#include <QPushButton>
#include <QMessageBox>

#include "widget.h"
#include "ui_widget.h"
#include "iodata.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , m_pWidget(new Ui::Widget)
{
    m_pWidget->setupUi(this);
    connect(m_pWidget->pushButton, &QPushButton::clicked, this, &Widget::onPushButtonClicked);
    m_test.catalogScan( QCoreApplication::applicationDirPath() );
    m_pWidget->listWidget->addItems( m_test.filesToLW() );

}
Widget::~Widget()
{
    delete m_pWidget;
}

void Widget::onPushButtonClicked()
{
    int    nPluginIndex = m_pWidget->listWidget->currentRow();
    double fAvalue;
    double fBvalue;

    if( nPluginIndex == -1 ) {
        QMessageBox::warning(this, "Ошибка", "Dll файл не выбран");

        return;
    }

    if( m_pWidget->lineEdit_2->text().isEmpty() || m_pWidget->lineEdit_3->text().isEmpty() ) {
        QMessageBox::warning(this, "Ошибка", "Введите значения A и В");

        return;
    }else {
        fAvalue = m_pWidget->lineEdit_2->text().toDouble();
        fBvalue = m_pWidget->lineEdit_3->text().toDouble();
        m_pWidget->lineEdit->setText( m_test.outputResult(nPluginIndex, fAvalue, fBvalue) );
    }

} // Провека на заполненность полей и выбор dll, вывод метода outputResult объекта класса в lineEdit
