/* Assignment 8: Sprite Editor
 * CS 3505
 * timelineform.cpp
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/12/24
 */

#include "timelineform.h"
#include "ui_timelineform.h"
#include "framemanager.h"
#include <QLabel>
#include <QTimer>

TimelineForm::TimelineForm( FrameManager* frameManager, QWidget *parent )
    : QWidget( parent )
    , ui( new Ui::TimelineForm )
{
    ui->setupUi(this);

    // Connections from ui to frameManager.
    QObject::connect( ui->addFrameButton,
                     &QPushButton::clicked,
                     frameManager,
                     &FrameManager::addFrame );
    QObject::connect ( this,
                     &TimelineForm::getFrame,
                     frameManager,
                     &FrameManager::getFrame );
    QObject::connect( this,
                     &TimelineForm::frameIconClicked,
                     frameManager,
                     &FrameManager::updateActiveFrame );
    QObject::connect( this,
                     &TimelineForm::deleteFrame,
                     frameManager,
                     &FrameManager::deleteFrame );
    QObject::connect( this,
                     &TimelineForm::swapFrames,
                     frameManager,
                     &FrameManager::swapFrames );
    QObject::connect( ui->swapButton,
                     &QPushButton::clicked,
                     this,
                     [ this ] { emit swapFrames( ui->firstSwapIndexBox->value() - 1, ui->secondSwapIndexBox->value() - 1 ); });

    // Connections from frameManager to ui.
    QObject::connect( frameManager,
                    &FrameManager::frameChanged,
                    this,
                     &TimelineForm::frameChanged );
    QObject::connect( frameManager,
                    &FrameManager::sendFrameCount,
                    this,
                    &TimelineForm::deleteExtraFrames );

    QObject::connect( frameManager,
                     &FrameManager::sendSelectedIndex,
                     this,
                     &TimelineForm::updateSelectedFrame );

    // Connect ui to ui internals
    QObject::connect( ui->firstSwapIndexBox,
                     &QSpinBox::textChanged,
                     this,
                     [ this ] { checkSpinBoxValue(ui->firstSwapIndexBox); });
    QObject::connect( ui->secondSwapIndexBox,
                     &QSpinBox::textChanged,
                     this,
                     [ this ] { checkSpinBoxValue(ui->secondSwapIndexBox); });

    // Get first frame when the form is constructed.
    requestFrame( 0 );
}

TimelineForm::~TimelineForm()
{
    delete ui;
}

void TimelineForm::requestFrame( int indexOfFrame ) {
    emit getFrame( indexOfFrame );
    emit frameIconClicked( indexOfFrame );
    updateSelectedFrame( indexOfFrame );
}

void TimelineForm::updateSelectedFrame( int indexOfSelectedFrame ) {
    // Deselect every frame.
    for ( QPushButton* frame : frameIcons ) {
        frame->setStyleSheet( deselectedFrameStyle );
    }

    frameIcons[ indexOfSelectedFrame ]->setStyleSheet( selectedFrameStyle );
}

QPushButton* TimelineForm::createButton( float x, float y, int width, int height ) {
    QPushButton* newButton = new QPushButton( ui-> scrollAreaWidgetContents );
    newButton->move( x, y );
    newButton->setMinimumSize( width, height );
    newButton->show();

    return newButton;
}

void TimelineForm::frameChanged( QImage changedFrame, int indexOfFrameChanged ) {
    if( indexOfFrameChanged >= frameIcons.length() ) {
        frameIcons.push_back( createButton( 50 * indexOfFrameChanged, 0, 50, 50 ));
        deleteButtons.push_back( createButton( 50 * indexOfFrameChanged, 50, 50, 30 ));

        frameIcons[ indexOfFrameChanged ]->setStyleSheet ( deselectedFrameStyle );
        QString tooltip = "Frame ";
        tooltip.append(std::to_string( indexOfFrameChanged + 1 ) );
        frameIcons[ indexOfFrameChanged ]->setToolTip( tooltip );

        deleteButtons[ indexOfFrameChanged ]->setIcon( QIcon( QPixmap::fromImage( QImage( ":/icons/delete_button.png" ) ) ) );
        deleteButtons[ indexOfFrameChanged ]->setIconSize( QSize( 25, 25 ) );
        deleteButtons[ indexOfFrameChanged ]->setStyleSheet( "QPushButton {border: 0px}" );
        deleteButtons[ indexOfFrameChanged ]->setToolTip( "Delete " + tooltip );

        // Expand area that timeline takes up to allow scrolling.
        ui->scrollAreaWidgetContents->setMinimumWidth( 50 * frameIcons.size() );

        // Connect frame icon click to a frameIconClicked signal.
        QObject::connect( frameIcons[ indexOfFrameChanged ], &QPushButton::clicked, this,
            [ this, indexOfFrameChanged ] {
                emit frameIconClicked ( indexOfFrameChanged );
                updateSelectedFrame( indexOfFrameChanged );
            }
        );

        // Connect delete button click to deleteFrame signal.
        QObject::connect( deleteButtons[ indexOfFrameChanged ], &QPushButton::clicked, this,
            [ this, indexOfFrameChanged ] {
                emit deleteFrame ( indexOfFrameChanged );
            }
        );

    }

    frameIcons[ indexOfFrameChanged ]->setIcon( QIcon( QPixmap::fromImage( changedFrame.scaled( frameIcons[ indexOfFrameChanged ]->size() ))));
    frameIcons[ indexOfFrameChanged ]->setIconSize( QSize( 48, 48 ) );
}

void TimelineForm::deleteExtraFrames( int frameCount ) {
    for( int i = frameIcons.length() - 1; i >= frameCount; i-- ) {
        delete frameIcons[ i ];
        delete deleteButtons[ i ];

        frameIcons.remove( i );
        deleteButtons.remove( i );
    }

    // Shrink area of timeline so that scroll bar disappears if needed.
    ui->scrollAreaWidgetContents->setMinimumWidth( 50 * frameIcons.size() );
}

void TimelineForm::checkSpinBoxValue( QSpinBox* spinBox ) {
    if( spinBox->value() > frameIcons.length() ) {
        spinBox->setValue( 1 );
    } else if( spinBox->value() < 1 ) {
        spinBox->setValue( frameIcons.length() );
    }
}
