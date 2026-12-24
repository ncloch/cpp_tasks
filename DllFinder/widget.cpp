#include <QVBoxLayout>
#include <QApplication>
#include <QPushButton>
#include <QMessageBox>

#include "widget.h"
#include "ui_widget.h"
#include "iodata.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    connect(ui->pushButton, &QPushButton::clicked, this, &Widget::onPushButtonClicked);
    test.catalogScan( QCoreApplication::applicationDirPath() );
    ui->listWidget->addItems( test.filesToLW() );

}
Widget::~Widget()
{
    delete ui;
}

void Widget::onPushButtonClicked()
{
    int    dllIndex = ui->listWidget->currentRow();
    double aValue;
    double bValue;

    if( dllIndex == -1 ) {
        QMessageBox::warning(this, "Ошибка", "Dll файл не выбран");

        return;
    }

    if( ui->lineEdit_2->text().isEmpty() || ui->lineEdit_3->text().isEmpty() ) {
        QMessageBox::warning(this, "Ошибка", "Введите значения A и В");

        return;
    }else {
        aValue = ui->lineEdit_2->text().toDouble();
        bValue = ui->lineEdit_3->text().toDouble();
        ui->lineEdit->setText( test.outputResult(dllIndex, aValue, bValue) );
    }

} // Провека на заполненность полей и выбор dll, вывод метода outputResult объекта класса в lineEdit
