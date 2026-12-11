#include "LoginDialog.h"
#include <QApplication>

int main(int argc, char** argv)
{
    QApplication app(argc, argv);

    LoginDialog loginDialog;
    loginDialog.show();

    return app.exec();
}
