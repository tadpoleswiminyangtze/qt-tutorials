#include <QApplication>
#include <QLabel>
#include <QPushButton>
#include <QWidget>

int main(int argc, char **argv)
{
    QApplication app(argc, argv);
    QWidget parent;
    parent.move(500, 300);
    parent.resize(1200, 800);

    QLabel label("标签", &parent);
    label.setText("标签1"); // 调用槽函数
    label.move(100, 100);
    label.resize(200, 120);
    //label.show();

    QLabel label2("标签2", &parent);
    label2.move(350, 100);
    label2.resize(200, 120);
    //label2.show();

    QPushButton button("按钮1", &parent);
    button.move(100, 250);
    button.resize(200, 100);
    //button.show();
    QPushButton button2("按钮2", &parent);
    button2.move(350, 250);
    button2.resize(200, 100);
    //button2.show();

    parent.show();

    // 信号和槽函数的参数一致
    //QObject::connect(&button, SIGNAL(clicked()), &label, SLOT(close()));
    // 信号的参数多余槽函数的参数
    //QObject::connect(&button, SIGNAL(clicked(bool)), &label, SLOT(close()));

    //QObject::connect(&button2, SIGNAL(clicked()), &label2, SLOT(close()));

    // QObject::connect(&button, SIGNAL(clicked()), &button2, SIGNAL(clicked()));

    // QObject::connect(&button2, SIGNAL(clicked()), &label, SLOT(close()));
    
    // 关闭所有窗口
    // QObject::connect(&button2, SIGNAL(clicked()), &label, SLOT(close()));
    // QObject::connect(&button2, SIGNAL(clicked()), &label2, SLOT(close()));
    // QObject::connect(&button2, SIGNAL(clicked()), &button, SLOT(close()));
    // QObject::connect(&button2, SIGNAL(clicked()), &button2, SLOT(close()));

    //QObject::connect(&button2, SIGNAL(clicked()), &app, SLOT(closeAllWindows()));

    QObject::connect(&button2, SIGNAL(clicked()), &parent, SLOT(close()));


    return app.exec();
}
