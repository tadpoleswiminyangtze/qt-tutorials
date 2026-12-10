#include "Time.h"

TimeDialog::TimeDialog()
{
    setWindowTitle("时间");

    m_label = new QLabel("00:00:00", this);
    // 设置边框效果
    m_label->setFrameStyle(QFrame::Panel | QFrame::Sunken);
    // 设置水平垂直居中
    m_label->setAlignment(Qt::AlignHCenter|Qt::AlignVCenter);
    // 字体
    QFont font;
    font.setPointSize(20);
    m_label->setFont(font);

    m_button = new QPushButton("开始", this);
    m_button->setFont(font);

    // 定时器，每1000毫秒发出一次timeout信号
    m_timer = new QTimer(this);
    m_timer->setInterval(1000);

    QVBoxLayout* layout = new QVBoxLayout(this);
    layout->addWidget(m_label);
    layout->addWidget(m_button);
    setLayout(layout);


    connect(m_button, SIGNAL(clicked()), this, SLOT(toggle()));
    connect(m_timer, SIGNAL(timeout()), this, SLOT(getTime()));
    connect(this, SIGNAL(mySignal(QString)), m_label, SLOT(setText(QString)));
}

// 开始/停止
void TimeDialog::toggle()
{
    if (m_timer->isActive()) {
        m_timer->stop();
        m_label->setText("00:00:00"); // 归零
        m_button->setText("开始");
    } else {
        getTime(); // 立即显示一次，不用等1秒
        m_timer->start();
        m_button->setText("停止");
    }
}

void TimeDialog::getTime()
{
    // 获取系统时间
    QTime time = QTime::currentTime();
    // 将时间转为QString
    QString str = time.toString("hh:mm:ss");
    // 显示时间
    //m_label->setText(str);

    // 发射信号
    emit mySignal(str);
}
