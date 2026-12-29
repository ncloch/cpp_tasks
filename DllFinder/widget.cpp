#include <QVBoxLayout>
#include <QApplication>
#include <QPushButton>
#include <QMessageBox>

#include "widget.h"
#include "ui_widget.h"
#include "iodata.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , m_pUi(new Ui::Widget)
{
    m_pUi->setupUi(this);
    connect(m_pUi->pushButton, &QPushButton::clicked, this, &Widget::onPushButtonClicked);
    m_test.catalogScan( QCoreApplication::applicationDirPath() );
    m_pUi->listWidget->addItems( m_test.filesToLW() );

}
Widget::~Widget()
{
    delete m_pUi;
}

void Widget::onPushButtonClicked()
{
    int    nDllIndex = m_pUi->listWidget->currentRow();
    double fAvalue;
    double fBvalue;

    if( nDllIndex == -1 ) {
        QMessageBox::warning(this, "Ошибка", "Dll файл не выбран");

        return;
    }

    if( m_pUi->lineEdit_2->text().isEmpty() || m_pUi->lineEdit_3->text().isEmpty() ) {
        QMessageBox::warning(this, "Ошибка", "Введите значения A и В");

        return;
    }else {
        fAvalue = m_pUi->lineEdit_2->text().toDouble();
        fBvalue = m_pUi->lineEdit_3->text().toDouble();
        m_pUi->lineEdit->setText( m_test.outputResult(nDllIndex, fAvalue, fBvalue) );
    }

} // Провека на заполненность полей и выбор dll, вывод метода outputResult объекта класса в lineEdit
