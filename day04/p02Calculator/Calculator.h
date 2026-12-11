#ifndef __CALCULATOR_H
#define __CALCULATOR_H


#include <QDoubleValidator> // 数字验证器
#include "ui_CalculatorDialog.h"

class Calculator : public QDialog
{
    Q_OBJECT // moc
public:
    Calculator();
    ~Calculator();
public slots:
    // 计算并显示结果
    void calc();
    // 使能"="按钮
    void enabledButton();
private:
    Ui::CalculatorDialog* ui;
};

#endif
