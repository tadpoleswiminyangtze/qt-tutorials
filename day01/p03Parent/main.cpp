#include <QApplication>
#include <QLabel>
#include <QPushButton>
#include <QWidget>
#include <QMainWindow>
#include <QDialog>

int main(int argc, char **argv)
{
    QApplication app(argc, argv);

    //QWidget parent;
    //QMainWindow parent;
    QDialog parent;
    parent.move(500, 400);
    parent.resize(600, 400);

    QLabel label("我是标签", &parent);
    label.move(100, 100);
    label.resize(200, 50);

    QPushButton button("退出", &parent);
    button.move(100, 200);
    button.resize(200, 80);

    QPushButton* pBtn = new QPushButton("关闭", &parent);
    pBtn->move(310, 200);
    pBtn->resize(200, 80);

    parent.show();

    return app.exec();
}