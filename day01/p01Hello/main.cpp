#include <QApplication> // 应用程序类
#include <QLabel>

int main(int argc, char **argv) 
{
    QApplication app(argc, argv); // 创建Qt应用程序对象

    QLabel label("Hello Qt!"); // 创建标签控件
    label.show(); // 显示标签

    return app.exec(); // 进入主事件循环并等待exit()被调用
}
