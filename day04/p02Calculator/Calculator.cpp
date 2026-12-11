#include "Calculator.h"

Calculator::Calculator() : ui(new Ui::CalculatorDialog)
{
    ui->setupUi(this);
    // 设置数字验证器
    ui->m_editX->setValidator(new QDoubleValidator(this));
    ui->m_editY->setValidator(new QDoubleValidator(this));

    connect(ui->m_editX, SIGNAL(textChanged(QString)), this, SLOT(enabledButton()));
    connect(ui->m_editY, SIGNAL(textChanged(QString)), this, SLOT(enabledButton()));
    connect(ui->m_button, SIGNAL(clicked()), this, SLOT(calc()));
}

Calculator::~Calculator()
{
    delete ui;
}

// 计算并显示结果
void Calculator::calc()
{
    double res = ui->m_editX->text().toDouble() + ui->m_editY->text().toDouble();
    // 将duble数字转成QString
    QString str = QString::number(res, 'g', 2);
    ui->m_editZ->setText(str);
}

// 使能"="按钮
void Calculator::enabledButton()
{
    bool xOK, yOK;
    ui->m_editX->text().toDouble(&xOK);
    ui->m_editY->text().toDouble(&yOK);
    ui->m_button->setEnabled(xOK && yOK);
}

