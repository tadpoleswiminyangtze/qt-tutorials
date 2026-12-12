#include "calculatordialog.h"
#include "ui_calculatordialog.h"
#include <QDoubleValidator>

CalculatorDialog::CalculatorDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::CalculatorDialog)
{
    ui->setupUi(this);

    ui->m_editX->setValidator(new QDoubleValidator(this));
    ui->m_editY->setValidator(new QDoubleValidator(this));

    connect(ui->m_editX, SIGNAL(textChanged(QString)), this, SLOT(enabledButton()));
    connect(ui->m_editY, SIGNAL(textChanged(QString)), this, SLOT(enabledButton()));

}

CalculatorDialog::~CalculatorDialog()
{
    delete ui;
}

void CalculatorDialog::enabledButton()
{
    bool xOK, yOK;
    ui->m_editX->text().toDouble(&xOK);
    ui->m_editY->text().toDouble(&yOK);
    ui->m_button->setEnabled(xOK && yOK);
}

void CalculatorDialog::on_m_button_clicked()
{
    double res = ui->m_editX->text().toDouble() + ui->m_editY->text().toDouble();
    QString str = QString::number(res);
    ui->m_editZ->setText(str);
}
