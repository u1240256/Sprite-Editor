/* Assignment 8: Sprite Editor
 * CS 3505
 * spritecanvasmodel.cpp
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/13/24
 */
#include "spritecanvasmodel.h"
#include <QDebug>

SpriteCanvasModel::SpriteCanvasModel( QObject* parent )
    : QObject{parent}
{
    mirrorInputsHorizontally = false;
    mirrorInputsVertically = false;
    onionSkinIsActive = false;
    activeColor = QColor(0, 0, 0, 255);
    spriteDimensions = 0;
    canvasDimensions = 0;
}

void SpriteCanvasModel::setActiveFrame( QImage newActiveFrame ){
    if( newActiveFrame.isNull() ){
        qWarning("Null Active Frame Sent To Canvas!");
        return;
    }

    spriteDimensions = newActiveFrame.width();
    activeFrameImage = QPixmap::fromImage( newActiveFrame.scaledToWidth( canvasDimensions ) );
    emit activeFrameChanged( activeFrameImage );
}

void SpriteCanvasModel::setOnionSkinFrame( QImage onionSkinFrame ){
    if( onionSkinFrame.isNull() ){
        qWarning("Null Onion Skin Frame Sent To Canvas!");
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

void SpriteCanvasModel::inputReceived( qreal xPositionOnCanvas, qreal yPositionOnCanvas ){
    int xPositionOnSprite = ( xPositionOnCanvas / canvasDimensions ) * spriteDimensions;
    int yPositionOnSprite = ( yPositionOnCanvas / canvasDimensions ) * spriteDimensions;

    emit setFramePixel( xPositionOnSprite, yPositionOnSprite, activeColor );

    if( mirrorInputsHorizontally || mirrorInputsVertically ){
        sendMirroredInput( xPositionOnSprite, yPositionOnSprite );
    }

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

void SpriteCanvasModel::sendMirroredInput( int xPositionOnSprite, int yPositionOnSprite ){
    if( mirrorInputsHorizontally ){
        xPositionOnSprite = mirroredCoordinate( xPositionOnSprite );
    }

    if( mirrorInputsVertically ){
        yPositionOnSprite = mirroredCoordinate( yPositionOnSprite );
    }

    emit setFramePixel( xPositionOnSprite, yPositionOnSprite, activeColor );
}

int SpriteCanvasModel::mirroredCoordinate( int coordinate ){
    // The center coordinate is (spriteDimensions / 2) - 1 + 0.5
    // The 0.5 is added to account for even sprite dimensions
    // The 1 is subtracted to account for the coordinates being 0-indexed
    // Madelyn Warr, a student not in this class, helped develop this algorithm
    qreal centerCoordinate = (spriteDimensions / 2) - 0.5;

    qreal distanceFromCenterCoordinate = coordinate - centerCoordinate;
    int mirroredCoordinate = coordinate - ( 2 * distanceFromCenterCoordinate );

    return mirroredCoordinate;
}

void SpriteCanvasModel::setCanvasDimensions( int newCanvasDimensions ){
    canvasDimensions = newCanvasDimensions;
}
