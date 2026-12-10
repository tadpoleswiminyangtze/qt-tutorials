#ifndef __TIME_H
#define __TIME_H

#include <QDialog>
#include <QLabel>
#include <QPushButton>
#include <QVBoxLayout>
#include <QTime>  // 时间
#include <QTimer> // 定时器
#include <QDebug> // 打印调试信息

class TimeDialog : public QDialog
{
Q_OBJECT
public:
    TimeDialog();
public slots:
    void getTime(); // 获取系统时间
    void toggle();  // 开始/停止
signals:
    void mySignal(const QString&); // 自定义信号，只能声明不能定义
private:
    QLabel* m_label;
    QPushButton* m_button; // 开始/停止
    QTimer* m_timer;       // 定时器
};

#endif
