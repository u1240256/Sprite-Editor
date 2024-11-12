#include "spritecanvasmodel.h"

SpriteCanvasModel::SpriteCanvasModel( QObject* parent )
    : QObject{parent}
{
    mirrorInputsHorizontally = false;
    mirrorInputsVertically = false;
    onionSkinIsActive = false;
    activeColor = QColor(0, 0, 0, 0);
    spriteDimensions = 0;
    canvasDimensions = 0;
}

void SpriteCanvasModel::setActiveFrame( QImage newActiveFrame ){
    if( newActiveFrame.isNull() ){
        return;
    }

    spriteDimensions = newActiveFrame.width();
    activeFrameImage = QPixmap::fromImage( newActiveFrame.scaledToWidth( canvasDimensions ) );
    emit activeFrameChanged( activeFrameImage );
}

void SpriteCanvasModel::setOnionSkinFrame( QImage onionSkinFrame ){
    if( onionSkinFrame.isNull() ){
        return;
    }

    onionSkinFrameImage = QPixmap::fromImage( onionSkinFrame.scaledToWidth( canvasDimensions ) );
    emit onionSkinFrameChanged( onionSkinFrameImage );
}

void SpriteCanvasModel::setBrushColor( QColor color ){
    activeColor = color;
}

void SpriteCanvasModel::setHorizontalSymmetry( bool mirrorInputsHorizontally ){
    this->mirrorInputsHorizontally = mirrorInputsHorizontally;
}

void SpriteCanvasModel::setVerticalSymmetry( bool mirrorInputsVertically ){
    this->mirrorInputsVertically = mirrorInputsVertically;
}

void SpriteCanvasModel::inputReceived( qreal xPercent, qreal yPercent ){
    int xPosition = xPercent * spriteDimensions;
    int yPosition = yPercent * spriteDimensions;

    if( mirrorInputsHorizontally ){
        xPosition = mirroredCoordinate( xPosition );
    }

    if( mirrorInputsVertically ){
        yPosition = mirroredCoordinate( yPosition );
    }

    emit setFramePixel( xPosition, yPosition, activeColor );

    if( activeColor.alpha() != 0 ){
        emit addColorToHistory( activeColor );
    }
}

void SpriteCanvasModel::setOnionSkinState( bool newOnionSkinState ){
    if( onionSkinIsActive == newOnionSkinState ){
        return;
    }

    onionSkinIsActive = newOnionSkinState;
    emit onionSkinStateChanged( newOnionSkinState );
}

int SpriteCanvasModel::mirroredCoordinate( qreal coordinate ){
    int centerCoordinate = spriteDimensions / 2;

    int distanceFromCenterCoordinate = coordinate - centerCoordinate;
    int mirroredCoordinate = coordinate - ( 2 * distanceFromCenterCoordinate );

    return mirroredCoordinate;
}

void SpriteCanvasModel::setCanvasDimensions( int newCanvasDimensions ){
    canvasDimensions = newCanvasDimensions;
}
