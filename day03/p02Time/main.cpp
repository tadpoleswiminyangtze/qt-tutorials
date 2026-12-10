#include <QApplication>
#include "Time.h"

int main(int argc, char** argv)
{
    QApplication app(argc, argv);

    TimeDialog dlg;
    dlg.show();

    return app.exec();
}