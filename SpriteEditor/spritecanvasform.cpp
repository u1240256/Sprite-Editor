#include "spritecanvasform.h"
#include "ui_spritecanvasform.h"
#include "spritecanvasmodel.h"
#include <QMouseEvent>

SpriteCanvasForm::SpriteCanvasForm( SpriteCanvasModel* spriteCanvasModel, QWidget *parent )
    : QWidget( parent )
    , ui( new Ui::SpriteCanvasForm )
{
    ui->setupUi(this);
    onionSkinEffect.setOpacity( 0.25 );
    ui->onionSkinImageLabel->setGraphicsEffect( &onionSkinEffect );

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
             &SpriteCanvasModel::inputReceived );
}

void SpriteCanvasForm::mousePressEvent( QMouseEvent *event ){
    processMouseEvent( event );
}

void SpriteCanvasForm::mouseMoveEvent( QMouseEvent *event ){
    processMouseEvent( event );
}

void SpriteCanvasForm::processMouseEvent( QMouseEvent *event ){
    qreal xPercent = event->position().x() / this->width();
    qreal yPercent = event->position().y() / this->height();
    emit mousePressed( xPercent, yPercent );
}

SpriteCanvasForm::~SpriteCanvasForm()
{
    delete ui;
}
