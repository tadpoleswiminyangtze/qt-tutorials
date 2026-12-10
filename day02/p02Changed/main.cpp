#include <QApplication>
#include <QWidget>
#include <QSlider>
#include <QSpinBox>

int main(int argc, char** argv)
{
    QApplication app(argc, argv);
    QWidget parent;
    parent.resize(600, 400);
    parent.move(500, 500);
    parent.show();
    
    QSlider slider(Qt::Horizontal, &parent);
    slider.setRange(1, 100);
    slider.resize(300, 50);
    slider.move(100, 100);
    slider.show();

    QSpinBox spinBox(&parent);
    spinBox.setRange(1, 100);
    spinBox.move(500, 100);
    spinBox.show();
    
    QObject::connect(&slider, SIGNAL(valueChanged(int)), &spinBox, SLOT(setValue(int)));
    QObject::connect(&spinBox, SIGNAL(valueChanged(int)), &slider, SLOT(setValue(int)));

    return app.exec();
}

