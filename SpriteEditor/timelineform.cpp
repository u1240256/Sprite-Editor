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

    QObject::connect( frameManager,
                    &FrameManager::frameChanged,
                    this,
                     &TimelineForm::frameChanged);
}

TimelineForm::~TimelineForm()
{
    delete ui;
}

void TimelineForm::frameChanged( QImage changedFrame, int indexOfFrameChanged ) {
    if( indexOfFrameChanged >= frameIcons.length() ) {
        frameIcons.push_back( new QPushButton( "TEST", ui->scrollAreaWidgetContents ) );
    }

    frameIcons[ indexOfFrameChanged ]->setIcon( QIcon( QPixmap::fromImage( changedFrame ) ) );
    frameIcons[ indexOfFrameChanged ]->move( 100 * indexOfFrameChanged, 100 );
    ui->scrollAreaWidgetContents->setMinimumWidth( 100 * frameIcons.size() );

    frameIcons[ indexOfFrameChanged ]->show();

}
