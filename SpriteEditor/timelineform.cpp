#include "timelineform.h"
#include "ui_timelineform.h"
#include "framemanager.h"
#include <QLabel>

TimelineForm::TimelineForm(FrameManager* frameManager, QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::TimelineForm)
{
    ui->setupUi(this);
    QObject::connect( ui->addFrameButton,
                     &QPushButton::clicked,
                     frameManager,
                     &FrameManager::addFrame );
}

TimelineForm::~TimelineForm()
{
    delete ui;
}

void TimelineForm::frameChanged( int indexOfFrameChanged ) {
    if(indexOfFrameChanged >= frameIcons.length()) {
        frameIcons.push_back()
    }
}
