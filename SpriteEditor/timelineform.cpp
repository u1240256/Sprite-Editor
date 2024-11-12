#include "timelineform.h"
#include "ui_timelineform.h"
#include "framemanager.h"
#include <QLabel>
#include <QTimer>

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

    QObject::connect( this,
                     &TimelineForm::deleteFrame,
                     frameManager,
                     &FrameManager::deleteFrame );

    QObject::connect( frameManager,
                    &FrameManager::sendFrameCount,
                    this,
                    &TimelineForm::deleteExtraFrames );

    QObject::connect ( this,
                     &TimelineForm::getFrame,
                     frameManager,
                     &FrameManager::getFrame);

    QObject::connect( ui->swapButton,
                     &QPushButton::clicked,
                     this,
                     [this] { emit swapFrames( ui->leftSwapIndexSpinBox->value(), ui->rightSwapIndexSpinBox->value()); });

    QObject::connect( this,
                     &TimelineForm::swapFrames,
                     frameManager,
                     &FrameManager::swapFrames);

    QObject::connect( ui->leftSwapIndexSpinBox,
                     &QSpinBox::textChanged,
                     this,
                     [this] { checkSpinBoxValue(ui->leftSwapIndexSpinBox); });

    QObject::connect( ui->rightSwapIndexSpinBox,
                     &QSpinBox::textChanged,
                     this,
                     [this] { checkSpinBoxValue(ui->rightSwapIndexSpinBox); });

    QObject::connect( frameManager,
                     &FrameManager::sendSelectedIndex,
                     this,
                     &TimelineForm::updateSelectedFrame );

    requestFrame( 0 );
}

TimelineForm::~TimelineForm()
{
    delete ui;
}

void TimelineForm::requestFrame( int indexOfFrame ) {
    emit getFrame( indexOfFrame );
    emit frameIconClicked( indexOfFrame );
    updateSelectedFrame(indexOfFrame);
}

void TimelineForm::updateSelectedFrame( int indexOfSelectedFrame ) {
    for ( QPushButton* frame : frameIcons ) {
        frame->setStyleSheet( "QPushButton {border: 0px}" );
    }

    frameIcons[ indexOfSelectedFrame ]->setStyleSheet( QString( "QPushButton {border: 2px solid yellow}" ));
}

void TimelineForm::frameChanged( QImage changedFrame, int indexOfFrameChanged ) {
    if( indexOfFrameChanged >= frameIcons.length() ) {
        frameIcons.push_back( new QPushButton( ui->scrollAreaWidgetContents ) );
        deleteButtons.push_back( new QPushButton( "D", ui->scrollAreaWidgetContents ));

        frameIcons[ indexOfFrameChanged ]->move( 50 * indexOfFrameChanged, 0 );
        frameIcons[ indexOfFrameChanged ]->setMinimumSize(50, 50);
        frameIcons[ indexOfFrameChanged ]->show();

        deleteButtons[ indexOfFrameChanged ]->move(50 * indexOfFrameChanged, 50);
        deleteButtons[ indexOfFrameChanged ]->setMaximumSize(50,30);
        deleteButtons[ indexOfFrameChanged ]->show();

        ui->scrollAreaWidgetContents->setMinimumWidth( 50 * frameIcons.size() );

        QObject::connect( deleteButtons[ indexOfFrameChanged ], &QPushButton::clicked, this, [this, indexOfFrameChanged] {emit deleteFrame ( indexOfFrameChanged ); } );
        QObject::connect( frameIcons[ indexOfFrameChanged ], &QPushButton::clicked, this, [this, indexOfFrameChanged] {
            emit frameIconClicked ( indexOfFrameChanged );
            updateSelectedFrame( indexOfFrameChanged );
        } );
    }

    frameIcons[ indexOfFrameChanged ]->setIcon( QIcon( QPixmap::fromImage( changedFrame.scaled( frameIcons[ indexOfFrameChanged ]->size() ) ) ) );
    frameIcons[ indexOfFrameChanged ]->setIconSize( QSize( 48, 48 ) );
}

void TimelineForm::deleteExtraFrames( int frameCount ) {
    for(int i = frameIcons.length() - 1; i >= frameCount; i--) {
        delete frameIcons[i];
        delete deleteButtons[i];

        frameIcons.remove(i);
        deleteButtons.remove(i);
    }
}

void TimelineForm::checkSpinBoxValue( QSpinBox* spinBox ) {
    if( spinBox->value() >= frameIcons.length() ) {
        spinBox->setValue( 0 );
    } else if( spinBox->value() < 0 ) {
        spinBox->setValue( frameIcons.length() - 1 );
    }
}
