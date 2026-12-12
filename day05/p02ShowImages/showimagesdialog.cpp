#include "showimagesdialog.h"
#include "ui_showimagesdialog.h"

ShowImagesDialog::ShowImagesDialog(QWidget *parent)
    : QDialog(parent)
    , m_index(0)
    , ui(new Ui::ShowImagesDialog)
{
    ui->setupUi(this);

    ui->btnPrev->setEnabled(false);
}

ShowImagesDialog::~ShowImagesDialog()
{
    delete ui;
}

void ShowImagesDialog::paintEvent(QPaintEvent* event)
{
    Q_UNUSED(event);
    // 创建画家类对象
    QPainter painter(this);
    // 获取绘图区域
    QRect rect = ui->frame->frameRect();
    // 坐标系平移
    rect.translate(ui->frame->pos());
    // 构建一张要绘制的图片
    QImage image(":/images/" + QString::number(m_index) + ".jpg");
    // 使用painter绘制图片
    painter.drawImage(rect, image);
}

void ShowImagesDialog::on_btnPrev_clicked()
{
    // if (--m_index < 0)
    // {
    //     m_index = 7;
    // }

    if (m_index == 1)
    {
        ui->btnPrev->setEnabled(false);
    }
    else if (m_index == 7)
    {
        ui->btnNext->setEnabled(true);
    }
    --m_index;

    update(); // 触发绘图事件
}


void ShowImagesDialog::on_btnNext_clicked()
{
    // if (++m_index > 7)
    // {
    //     m_index = 0;
    // }

    if (m_index == 6)
    {
        ui->btnNext->setEnabled(false);
    }
    else if (m_index == 0)
    {
        ui->btnPrev->setEnabled(true);
    }
    ++m_index;

    update();
}


void ShowImagesDialog::on_btcClose_clicked()
{
    close();
}

