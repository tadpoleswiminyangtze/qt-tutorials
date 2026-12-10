#include "Time.h"

TimeDialog::TimeDialog()
{
    setWindowTitle("时间");
    
    m_label = new QLabel(this);
    // 设置边框效果
    m_label->setFrameStyle(QFrame::Panel | QFrame::Sunken);    
    // 设置水平垂直居中
    m_label->setAlignment(Qt::AlignHCenter|Qt::AlignVCenter);
    // 字体
    QFont font;
    font.setPointSize(20);
    m_label->setFont(font);

    m_button = new QPushButton("当前系统时间", this);
    m_button->setFont(font);

    QVBoxLayout* layout = new QVBoxLayout(this);
    layout->addWidget(m_label);
    layout->addWidget(m_button);
    setLayout(layout);


    connect(m_button, SIGNAL(clicked()), this, SLOT(getTime()));
    connect(this, SIGNAL(mySignal(QString)), m_label, SLOT(setText(QString)));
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

