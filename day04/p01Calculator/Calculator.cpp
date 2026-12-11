#include "Calculator.h"

Calculator::Calculator(void)
{
    setupUi(this);
    // 设置数字验证器
    m_editX->setValidator(new QDoubleValidator(this));
    m_editY->setValidator(new QDoubleValidator(this));

    connect(m_editX, SIGNAL(textChanged(QString)), this, SLOT(enabledButton()));
    connect(m_editY, SIGNAL(textChanged(QString)), this, SLOT(enabledButton()));
    connect(m_button, SIGNAL(clicked()), this, SLOT(calc()));
}

// 计算并显示结果
void Calculator::calc()
{
    double res = m_editX->text().toDouble() + m_editY->text().toDouble();
    // 将duble数字转成QString
    QString str = QString::number(res, 'g', 2);
    m_editZ->setText(str);
}

// 使能"="按钮
void Calculator::enabledButton()
{
    bool xOK, yOK;
    m_editX->text().toDouble(&xOK);
    m_editY->text().toDouble(&yOK);
    m_button->setEnabled(xOK && yOK);
}

