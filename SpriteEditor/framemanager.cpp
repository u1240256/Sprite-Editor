#include "framemanager.h"
#include <QVector>
#include <QColor>
#include <QImage>
#include <QString>

FrameManager::FrameManager( QObject* parent )
    : QObject { parent } {

    addFrame();
}

void FrameManager::getFrame(int frameIndex) {
    emit sendFrame( frameTimeline[ frameIndex ] );
    emit frameChanged( frameTimeline[ frameIndex ], frameIndex );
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

    if ( activeFrameIndex == leftIndex || activeFrameIndex == rightIndex ) {
        emit activeFrameChanged( frameTimeline[ activeFrameIndex ] );
    }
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
    emit sendFrameCount( frameTimeline.length() );
    emit frameChanged( frameTimeline[ changedIndex ], changedIndex );
}

void FrameManager::updateActiveFrame( int newActiveFrameIndex ) {
    activeFrameIndex = newActiveFrameIndex;
    emit activeFrameChanged( frameTimeline[ activeFrameIndex ] );
}

void FrameManager::deleteFrame( int indexToDelete ) {
    if ( frameTimeline.length() <= 1 ) {
        frameTimeline[ indexToDelete ].fill( QColor( 0,0,0,0 ) );

        emit frameChanged( frameTimeline[ indexToDelete ], indexToDelete );
        emit activeFrameChanged( frameTimeline[ indexToDelete ]);
    }
    else {
        frameTimeline.remove( indexToDelete );

        for ( int i = indexToDelete; i < frameTimeline.length(); i++ ) {
            emit frameChanged( frameTimeline[ i ], i );
        }

        emit sendFrameCount( frameTimeline.length() );

        if ( activeFrameIndex - 1 < 0 ) {
            activeFrameIndex = frameTimeline.length() - 1;
        }
        else {
            activeFrameIndex--;
        }

        emit activeFrameChanged( frameTimeline [ activeFrameIndex ] );
        emit sendSelectedIndex( activeFrameIndex );

    }
}

void FrameManager::resize( int newFrameSize ) {
    for ( int i = 0; i < frameTimeline.length(); i++ ) {
        QImage scaledImage( newFrameSize, newFrameSize, QImage::Format_ARGB32 );

        scaledImage.fill( QColor(0,0,0,0) );

        for( int j = 0; (j < frameSize) && (j < newFrameSize); j++ ) {
            for( int k = 0; (k < frameSize) && (k < newFrameSize); k++ ) {
                qDebug() << j;
                scaledImage.setPixelColor( j, k, frameTimeline[ i ].pixelColor( j, k ) );
            }

        }

        frameTimeline[ i ] = scaledImage;
        emit frameChanged( frameTimeline[ i ], i );
    }

    frameSize = newFrameSize;

    emit activeFrameChanged( frameTimeline[ activeFrameIndex ] );
}

void FrameManager::newFile() {
    frameTimeline.clear();
    emit sendFrameCount(frameTimeline.length());
    addFrame();
    updateActiveFrame( 0 );
    emit sendSelectedIndex( 0 );
}

void FrameManager::save() {
    //TODO: IMPLEMENT
}

void FrameManager::saveAs() {
    //TODO: IMPLEMENT
}

void FrameManager::load() {
    //TODO: IMPLEMENT
}

void FrameManager::exportFile( QString fileName, QString directory ) {
    fileName = directory;
    //TODO: IMPLEMENT
}
