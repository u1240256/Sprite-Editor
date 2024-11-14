/* Assignment 8: Sprite Editor
 * CS 3505
 * spritecanvasform.cpp
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/13/24
 */
#include "spritecanvasform.h"
#include "ui_spritecanvasform.h"
#include "spritecanvasmodel.h"
#include "dynamicgrid.h"
#include <QMouseEvent>

SpriteCanvasForm::SpriteCanvasForm( SpriteCanvasModel* spriteCanvasModel, QWidget *parent )
    : QWidget( parent )
    , ui( new Ui::SpriteCanvasForm )
{
    ui->setupUi( this );
    onionSkinEffect.setOpacity( ONION_SKIN_TRANSPARENCY );
    ui->onionSkinImageLabel->setGraphicsEffect( &onionSkinEffect );
    ui->onionSkinImageLabel->setVisible( false );

    connect( spriteCanvasModel,
             &SpriteCanvasModel::activeFrameChanged,
             ui->currentFrameImageLabel,
             &QLabel::setPixmap );
    connect( spriteCanvasModel,
             &SpriteCanvasModel::onionSkinFrameChanged,
             ui->onionSkinImageLabel,
             &QLabel::setPixmap );
    connect( spriteCanvasModel,
            &SpriteCanvasModel::onionSkinStateChanged,
            ui->onionSkinImageLabel,
            &QLabel::setVisible );
    connect( this,
             &SpriteCanvasForm::mousePressed,
             spriteCanvasModel,
             &SpriteCanvasModel::inputReceived );
    connect( this,
             &SpriteCanvasForm::canvasDimensionsChanged,
             spriteCanvasModel,
             &SpriteCanvasModel::setCanvasDimensions );

    spriteCanvasModel->setCanvasDimensions( this->height() );
    updateTransparencyGrid();
}

void SpriteCanvasForm::mousePressEvent( QMouseEvent *event ){
    processMouseEvent( event );
}

void SpriteCanvasForm::mouseMoveEvent( QMouseEvent *event ){
    qreal xPosition = event->position().x();
    qreal yPosition = event->position().y();

    bool xPositionIsInRange = 0 < xPosition && xPosition < this->width();
    bool yPositionIsInRange = 0 < yPosition && yPosition < this->height();

    if( xPositionIsInRange && yPositionIsInRange ){
        processMouseEvent( event );
    }
}

void SpriteCanvasForm::processMouseEvent( QMouseEvent *event ){
    qreal xPositionOnCanvas = event->position().x();
    qreal yPositionOnCanvas = event->position().y();

    emit mousePressed( xPositionOnCanvas, yPositionOnCanvas );
}

void SpriteCanvasForm::resizeEvent( QResizeEvent* event ){
    int newCanvasDimensions = event->size().height();

    if( event->size().width() != newCanvasDimensions ){
        this->resize( newCanvasDimensions, newCanvasDimensions );
        return;
    }

    ui->currentFrameImageLabel->resize( newCanvasDimensions, newCanvasDimensions );
    ui->onionSkinImageLabel->resize( newCanvasDimensions, newCanvasDimensions );
    ui->transparencyGridLabel->resize( newCanvasDimensions, newCanvasDimensions );
    updateTransparencyGrid();

    emit canvasDimensionsChanged( newCanvasDimensions );
}

void SpriteCanvasForm::updateTransparencyGrid(){
    ui->transparencyGridLabel->setPixmap( generateTransparencyGrid( this->height() ) );
}

SpriteCanvasForm::~SpriteCanvasForm()
{
    delete ui;
}
