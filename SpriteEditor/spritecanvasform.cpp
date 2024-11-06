#include "spritecanvasform.h"
#include "ui_spritecanvasform.h"
#include "spritecanvasmodel.h"
#include <QMouseEvent>

SpriteCanvasForm::SpriteCanvasForm( SpriteCanvasModel* spriteCanvasModel, QWidget *parent )
    : QWidget( parent )
    , ui( new Ui::SpriteCanvasForm )
{
    ui->setupUi(this);
    connect( spriteCanvasModel,
             &SpriteCanvasModel::activeFrameChanged,
             ui->currentFrameImageLabel,
             &QLabel::setPixmap );
    connect( spriteCanvasModel,
             &SpriteCanvasModel::onionSkinFrameChanged,
             ui->onionSkinImageLabel,
             &QLabel::setPixmap );
    connect( this,
             &SpriteCanvasForm::mousePressed,
             spriteCanvasModel,
             &SpriteCanvasModel::inputsReceived );
}

SpriteCanvasForm::mousePressEvent( QMouseEvent *event ){
    processMouseEvent( event );
}

SpriteCanvasForm::mouseMoveEvent( QMouseEvent *event ){
    processMouseEvent( event );
}

SpriteCanvasForm::processMouseEvent( QMouseEvent *event ){
    qreal xPosition = event->position().x();
    qreal yPosition = event->position().y();
    emit mousePressed( xPosition, yPosition );
}

SpriteCanvasForm::~SpriteCanvasForm()
{
    delete ui;
}
