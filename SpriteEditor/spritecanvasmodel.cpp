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
    eraseModeActivated = false;
    brushModeActivated = false;
    qDebug() << " sprite canvas model made";
}

void SpriteCanvasModel::setActiveFrame( QImage newActiveFrame ){
    spriteDimensions = newActiveFrame.width();
    activeFrameImage = QPixmap::fromImage( newActiveFrame.scaledToWidth( canvasDimensions ) );
    emit activeFrameChanged( activeFrameImage );
}

void SpriteCanvasModel::setOnionSkinFrame( QImage onionSkinFrame ){
    if( onionSkinIsActive ){
        onionSkinFrameImage = QPixmap::fromImage( onionSkinFrame.scaledToWidth( canvasDimensions ) );
        emit onionSkinFrameChanged( onionSkinFrameImage );
    }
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

void SpriteCanvasModel::setBrushMode( bool active ){
    this->brushModeActivated = active;
    if( active ){
        qDebug() << "I came to sprite canvas Brush mode";
        setEraseMode( false );
    }
}

void SpriteCanvasModel::setEraseMode( bool active ){
    this->eraseModeActivated = active;

    if( active ){
        setBrushMode( false );
    }
}

void SpriteCanvasModel::inputReceived( qreal xPercent, qreal yPercent ){
    int xPosition = xPercent * spriteDimensions;
    int yPosition = yPercent * spriteDimensions;
    QColor pixelColor;

    if( mirrorInputsHorizontally ){
        xPosition = mirroredCoordinate( xPosition );
    }

    if( mirrorInputsVertically ){
        yPosition = mirroredCoordinate( yPosition );
    }

    if( eraseModeActivated ){
        pixelColor = QColor ( 0 , 0 , 0 , 0 );
        emit setFramePixel( xPosition, yPosition, pixelColor );
    } else if( brushModeActivated ){
        emit setFramePixel( xPosition, yPosition, activeColor );
    }

    //emit setFramePixel( xPosition, yPosition, activeColor );

    if( brushModeActivated && activeColor.alpha() != 0 ){
        emit addColorToHistory( activeColor );
    }
}

void SpriteCanvasModel::setOnionSkinState( bool onionSkinIsActive ){
    this->onionSkinIsActive = onionSkinIsActive;
    if( !onionSkinIsActive ){
        onionSkinFrameImage = QPixmap(0, 0);
        emit onionSkinFrameChanged( onionSkinFrameImage );
    }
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
