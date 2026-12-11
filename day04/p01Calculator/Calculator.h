#ifndef __CALCULATOR_H
#define __CALCULATOR_H


#include <QDoubleValidator> // 数字验证器
#include "ui_CalculatorDialog.h"

class Calculator : public QDialog, public Ui::CalculatorDialog
{
    Q_OBJECT // moc
public:
    Calculator(void);
public slots:
    // 计算并显示结果
    void calc();
    // 使能"="按钮
    void enabledButton();
};

#endif
