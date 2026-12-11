#ifndef __LOGIN_DIALOG_H
#define __LOGIN_DIALOG_H

#include "ui_LoginDialog.h"
#include <QMessageBox>
#include <QDebug>

class LoginDialog : public QDialog
{
    Q_OBJECT
public:
    LoginDialog();
    ~LoginDialog();
public slots:
    // 处理OK的点击，accepted()信号
    void on_buttonBox_accepted();
    // 处理Cancel按钮的点击，rejected()信号
    void onRejected();
private:
    Ui::LoginDialog* ui;
};


#endif // __LOGIN_DIALOG_H
