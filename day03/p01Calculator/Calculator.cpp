#include "Calculator.h"

Calculator::Calculator(void)
{
    // 设置窗口标题
    setWindowTitle("计算器");
    // 左操作数
    QLineEdit* m_editX = new QLineEdit(this);
    // 设置文本对齐
    m_editX->setAlignment(Qt::AlignRight); // 右对齐
    // 设置数字验证器
    m_editX->setValidator(new QDoubleValidator(this));

    // 右操作数
    QLineEdit* m_editY = new QLineEdit(this);
    m_editY->setAlignment(Qt::AlignRight);
    m_editY->setValidator(new QDoubleValidator(this));

    // 结果
    QLineEdit* m_editZ = new QLineEdit(this);
    m_editZ->setAlignment(Qt::AlignRight);
    m_editZ->setReadOnly(true); // 设置为只读

    // "+"
    QLabel* m_label = new QLabel("+", this);
    // "="
    QPushButton* m_button = new QPushButton("=", this);
    m_button->setEnabled(false); // 设置为禁用

    QHBoxLayout* layout = new QHBoxLayout(this);
    // 按水平方向，依次把控件添加到布局器中
    layout->addWidget(m_editX); 
    layout->addWidget(m_label); 
    layout->addWidget(m_editY); 
    layout->addWidget(m_button); 
    layout->addWidget(m_editZ);
    // 设置窗口的布局器
    setLayout(layout);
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

