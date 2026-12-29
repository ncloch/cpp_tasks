#include <QVBoxLayout>
#include <QCoreApplication>
#include <QPushButton>
#include <QMessageBox>

#include "widget.h"
#include "ui_widget.h"
#include "iodata.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , m_pWidget(new Ui::Widget)
    , m_Test(this)
{
    m_pWidget->setupUi(this);
    connect(m_pWidget->listWidget, &QListWidget::currentItemChanged,
            this, &Widget::onListWidgetCurrentItemChanged);
    connect(m_pWidget->pushButton, &QPushButton::clicked,
            this, &Widget::onPushButtonClicked);
    m_Test.catalogScan( QCoreApplication::applicationDirPath() );
    m_pWidget->listWidget->addItems( m_Test.pluginsToLW() );
    m_pWidget->label_3->setScaledContents(true);
    m_pWidget->groupBox->hide();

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

    if( -1 == nPluginIndex ) {
        QMessageBox::warning(this, "Ошибка", "Dll файл не выбран");

        return;
    }

    if( m_pWidget->lineEdit_2->text().isEmpty() || m_pWidget->lineEdit_3->text().isEmpty() ) {
        QMessageBox::warning(this, "Ошибка", "Введите значения A и B");

        return;
    }else {
        fAvalue = m_pWidget->lineEdit_2->text().toDouble();
        fBvalue = m_pWidget->lineEdit_3->text().toDouble();
        m_pWidget->lineEdit->setText( m_Test.outputResult(nPluginIndex, fAvalue, fBvalue) );
    }

}     // Проверка выбора плагина и введенных значений, вывод результата выбранной операции в lineEdit

void Widget::onListWidgetCurrentItemChanged(QListWidgetItem *current, QListWidgetItem *previous)
{
    Q_UNUSED(previous);

    if( NULL != current ) {
        QPixmap     pixmap        = QPixmap::fromImage( m_Test.formulaImg( m_pWidget->listWidget->row(current) ) );
        m_pWidget->label_3->setPixmap( pixmap.scaled(m_pWidget->label_3->size(), Qt::KeepAspectRatio, Qt::SmoothTransformation) );
        m_pWidget->textEdit->setText( m_Test.operDesc( m_pWidget->listWidget->row(current) ) );

        QWidget     *pGrBoxWidget = m_Test.setWidget(m_pWidget->listWidget->row(current), m_pWidget->groupBox);
        QLayout     *pLayoutGrBox = m_pWidget->groupBox->layout();
        QLayoutItem *pItemGrBox;

        if( pLayoutGrBox == nullptr ) {
            pLayoutGrBox = new QVBoxLayout(m_pWidget->groupBox);
        }

        if( pGrBoxWidget != nullptr  ) {
            pLayoutGrBox->addWidget(pGrBoxWidget);
            m_pWidget->groupBox->show();

        }else {
            while( ( pItemGrBox = pLayoutGrBox->takeAt(0) ) != nullptr ) {
                delete pItemGrBox;
            }
            m_pWidget->groupBox->hide();
        }

    }

} // Вывод дополнительной информации о плагинах в соответсвующие элементы

void Widget::resizeEvent(QResizeEvent *event)
{
    Q_UNUSED(event);
    m_pWidget->label_3->setFixedHeight(m_pWidget->label_3->width() / 2);

}
