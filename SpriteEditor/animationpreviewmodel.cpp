#include "animationpreviewmodel.h"

AnimationPreviewModel::AnimationPreviewModel( QObject *parent ):
    QObject( parent ),
    framesPerSecond( 24 ),
    currentFrameIndex( 0 ),
    previewTimer( new QTimer( this ) )
{
    connect( previewTimer, &QTimer::timeout, this, &AnimationPreviewModel::updateFrame );
}

void AnimationPreviewModel::loadFrames( const QVector<QPixmap>& framePixmaps )
{
    frames = framePixmaps;
    currentFrameIndex = 0;
}

void AnimationPreviewModel::setFramesPerSecond( int fps )
{
    framesPerSecond = fps;
    if ( framesPerSecond > 0 ) {
        previewTimer->setInterval( 1000 / framesPerSecond );
        if ( !previewTimer->isActive() ) {
            previewTimer->start();
        }
    } else {
        previewTimer->stop();
    }
}

void AnimationPreviewModel::startAnimation()
{
    if ( framesPerSecond > 0 && !previewTimer->isActive() ) {
        previewTimer->start(1000 / framesPerSecond);
    }
}

void AnimationPreviewModel::stopAnimation()
{
    if ( previewTimer->isActive() ) {
        previewTimer->stop();
    }
}

void AnimationPreviewModel::updateFrame()
{
    if ( !frames.isEmpty() ) {
        emit sendFrame( frames[currentFrameIndex] );
        currentFrameIndex = ( currentFrameIndex + 1 ) % frames.size();
    }
}
