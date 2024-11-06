#include "framemanager.h"
#include <QVector>
#include <QColor>
#include <QImage>
#include <QString>

FrameManager::FrameManager( QObject* parent )
    : QObject { parent }
{}

void FrameManager::getFrame(int frameIndex) {
    emit sendFrame( frameTimeline[ frameIndex ] );
}

void FrameManager::setFramePixel( int xPosition, int yPosition, QColor color ) {
    frameTimeline[ activeFrameIndex ].setPixelColor( xPosition, yPosition, color );
    emit frameChanged( activeFrameIndex );
}

void FrameManager::swapFrames( int leftIndex, int rightIndex ) {
    QImage leftImage = frameTimeline[ leftIndex ];
    frameTimeline[ leftIndex ] = frameTimeline[ rightIndex ];
    frameTimeline[ rightIndex ] = leftImage;
}
