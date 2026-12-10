#ifndef __CALCULATOR_H
#define __CALCULATOR_H

#include <QDialog>
#include <QLabel>
#include <QPushButton>
#include <QLineEdit>        // 编辑框
#include <QHBoxLayout>      // 水平布局器
#include <QDoubleValidator> // 数字验证器

class Calculator : public QDialog
{
    Q_OBJECT // moc
public:
    Calculator(void);
public slots:
    // 计算并显示结果
    void calc();
    // 使能"="按钮
    void enabledButton();
private:
    QLineEdit* m_editX; // 左操作数
    QLineEdit* m_editY; // 右操作数
    QLineEdit* m_editZ; // 结果
    QLabel* m_label; // "+"
    QPushButton* m_button; // "="
};

#endif
