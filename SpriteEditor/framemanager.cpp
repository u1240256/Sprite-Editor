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
    if(frameIndex == 0) {
        emit sendOnionSkin( frameTimeline[ frameTimeline.length() - 1 ] );
    } else {
        emit sendOnionSkin( frameTimeline[ frameIndex - 1 ] );
    }
}

void FrameManager::getFrameSize() {
    emit sendFrameSize( frameSize );
}

void FrameManager::setFramePixel( int xPosition, int yPosition, QColor color ) {
    frameTimeline[ activeFrameIndex ].setPixelColor( xPosition, yPosition, color );
    emit frameChanged( frameTimeline[ activeFrameIndex ], activeFrameIndex );
    emit activeFrameChanged( frameTimeline[ activeFrameIndex ] );
}

void FrameManager::swapFrames( int leftIndex, int rightIndex ) {
    QImage leftImage = frameTimeline[ leftIndex ];
    frameTimeline[ leftIndex ] = frameTimeline[ rightIndex ];
    frameTimeline[ rightIndex ] = leftImage;

    emit frameChanged( frameTimeline[ leftIndex ], leftIndex );
    emit frameChanged( frameTimeline[ rightIndex ], rightIndex );
}

void FrameManager::addFrame() {
    QImage newFrame( frameSize, frameSize, QImage::Format_ARGB32 );

    //TODO: Delete temporary code for testing frame creation.
    for( int i = 0; i < frameSize; i++ )  {
        for (int j = 0; j < frameSize; j++) {
            newFrame.setPixelColor(i,j,QColor(i*10, j*10, (frameTimeline.size() * 50)));
        }
    }

    frameTimeline.push_back( newFrame );
    int changedIndex = frameTimeline.size() - 1;

    emit frameChanged( frameTimeline[ changedIndex ], changedIndex );
}

void FrameManager::updateActiveFrame( int activeFrameIndex ) {
    emit activeFrameChanged( frameTimeline[ activeFrameIndex ] );
}

void FrameManager::deleteFrame( int indexToDelete ) {
    frameTimeline.remove( indexToDelete ); //TODO: Does this shift everything left?

    for ( int i = indexToDelete; i < frameTimeline.length(); i++ ) {
        emit frameChanged( frameTimeline[ i ], i );
    }

    emit sendFrameCount( frameTimeline.length() );
}

void FrameManager::resize( int frameSize ) {
    for ( int i = 0; i < frameTimeline.length(); i++ ) {
        frameTimeline[ i ] = frameTimeline[ i ].scaled( frameSize, frameSize, Qt::KeepAspectRatio );
        emit frameChanged( frameTimeline[ i ], i );
    }
}

void FrameManager::save() {
    //TODO: IMPLEMENT
}

void FrameManager::load() {
    //TODO: IMPLEMENT
}

void FrameManager::exportFile( QString fileName, QString directory ) {
    fileName = directory;
    //TODO: IMPLEMENT
}
