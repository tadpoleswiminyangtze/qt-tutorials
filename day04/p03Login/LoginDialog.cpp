#include "LoginDialog.h"

LoginDialog::LoginDialog() : ui(new Ui::LoginDialog)
{
    ui->setupUi(this);

    //connect(ui->buttonBox, SIGNAL(accepted()), this, SLOT(onAccepted()));
    connect(ui->buttonBox, SIGNAL(rejected()), this, SLOT(onRejected()));
}

LoginDialog::~LoginDialog()
{
    delete ui;
}

// 处理OK的点击，accepted()信号
void LoginDialog::on_buttonBox_accepted()
{
    if(ui->editUsername->text() == "hola" && ui->editPassword->text() == "123456")
    {
        qDebug() << "登录成功";
        close(); // 关闭登录窗口
    }
    else 
    {
        QMessageBox::critical(
            this, // 父窗口
            "登录", // 消息框标题
            "用户名或密码错误，请重新输入", // 提示信息 
            QMessageBox::Ok // 按钮（组）
        );
    }
}

// 处理Cancel按钮的点击，rejected()信号
void LoginDialog::onRejected()
{
    QMessageBox::StandardButton id = QMessageBox::question(this, "登录", "确定要退出登录吗？", QMessageBox::Yes | QMessageBox::No, QMessageBox::No);
    if (id == QMessageBox::Yes)
    {
        close();
    }
}
