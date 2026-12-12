#ifndef SHOWIMAGESDIALOG_H
#define SHOWIMAGESDIALOG_H

#include <QDialog>
#include <QPainter>
#include <QImage>

QT_BEGIN_NAMESPACE
namespace Ui {
class ShowImagesDialog;
}
QT_END_NAMESPACE

class ShowImagesDialog : public QDialog
{
    Q_OBJECT

public:
    ShowImagesDialog(QWidget *parent = nullptr);
    ~ShowImagesDialog();
protected:
    void paintEvent(QPaintEvent* event); // 绘图事件处理函数
private slots:
    void on_btnPrev_clicked();

    void on_btnNext_clicked();

    void on_btcClose_clicked();

private:
    int m_index; // 图片索引
    Ui::ShowImagesDialog *ui;
};
#endif // SHOWIMAGESDIALOG_H
