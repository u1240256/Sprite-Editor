#include "timelineform.h"
#include "ui_timelineform.h"
#include <QLabel>

TimelineForm::TimelineForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::TimelineForm)
{
    ui->setupUi(this);
    for(int i = 0; i < 10; i++) {
        QLabel label("Hey");
        ui->frameTimelineLayout->addWidget(&label);
    }
}

TimelineForm::~TimelineForm()
{
    delete ui;
}
