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

    QObject::connect( this,
                     &TimelineForm::frameIconClicked,
                     frameManager,
                     &FrameManager::updateActiveFrame );
}

TimelineForm::~TimelineForm()
{
    delete ui;
}

void TimelineForm::frameChanged( QImage changedFrame, int indexOfFrameChanged ) {
    if( indexOfFrameChanged >= frameIcons.length() ) {
        frameIcons.push_back( new QPushButton( ui->scrollAreaWidgetContents ) );
        deleteButtons.push_back( new QPushButton( "Delete", ui->scrollAreaWidgetContents ));

        frameIcons[ indexOfFrameChanged ]->move( 100 * indexOfFrameChanged, 0 );
        frameIcons[ indexOfFrameChanged ]->setMinimumSize(100, 100);
        frameIcons[ indexOfFrameChanged ]->show();

        deleteButtons[ indexOfFrameChanged ]->move(100 * indexOfFrameChanged, 90);
        deleteButtons[ indexOfFrameChanged ]->show();

        ui->scrollAreaWidgetContents->setMinimumWidth( 100 * frameIcons.size() );

        QObject::connect( frameIcons[ indexOfFrameChanged ], &QPushButton::clicked, this, [this, indexOfFrameChanged] {emit frameIconClicked ( indexOfFrameChanged ); } );
    }

    frameIcons[ indexOfFrameChanged ]->setIcon( QIcon( QPixmap::fromImage( changedFrame.scaled( frameIcons[ indexOfFrameChanged ]->size() ) ) ) );
    frameIcons[ indexOfFrameChanged ]->setIconSize( frameIcons[ indexOfFrameChanged ]->size() );


}
