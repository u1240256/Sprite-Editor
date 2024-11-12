#include "dynamicgrid.h"
#include <QPixmap>
#include <QImage>

const QColor LIGHT_GREY(230, 230, 230);
const QColor DARK_GREY(180, 180, 180);

QPixmap generateTransparencyGrid( int imageDimensions ){
    int gridDimensions = imageDimensions / 10;

    if( gridDimensions % 2 == 0 ){
        ++gridDimensions;
    }

    QImage transparencyGrid( gridDimensions, gridDimensions, QImage::Format_ARGB32 );

    bool currentCellIsEven = false;
    for( int i = 0; i < gridDimensions; i++ ){
        for( int j = 0; j < gridDimensions; j++ ){
            QColor cellColor = DARK_GREY;
            if( currentCellIsEven ){
                cellColor = LIGHT_GREY;
            }
            transparencyGrid.setPixelColor( i, j, cellColor );
            currentCellIsEven = !currentCellIsEven;
        }
    }

    transparencyGrid = transparencyGrid.scaledToHeight( imageDimensions );

    return QPixmap::fromImage( transparencyGrid.scaledToHeight( imageDimensions ) );
}
