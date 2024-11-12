#include "animationpreviewmodel.h"

AnimationPreviewModel::AnimationPreviewModel( QObject *parent ):
    QObject( parent ),
    framesPerSecond( 24 ),
    currentFrameIndex( 0 ),
    frameCount( 0 ),
    previewDimensions( 0 ),
    previewTimer( QTimer( this ) )
{
    connect( &previewTimer,
             &QTimer::timeout,
             this,
             &AnimationPreviewModel::getNextFrame );
}

void AnimationPreviewModel::setFramesPerSecond( int fps )
{
    framesPerSecond = fps;
    if ( framesPerSecond > 0 ) {
        previewTimer.setInterval( 1000 / framesPerSecond );
        if ( !previewTimer.isActive() ) {
            previewTimer.start();
        }
    } else {
        previewTimer.stop();
    }
}

void AnimationPreviewModel::startAnimation()
{
    if ( framesPerSecond > 0 && !previewTimer.isActive() ) {
        previewTimer.start(1000 / framesPerSecond);
    }
}

void AnimationPreviewModel::stopAnimation()
{
    if ( previewTimer.isActive() ) {
        previewTimer.stop();
    }
}

void AnimationPreviewModel::setCurrentFrame( QImage frame ){
    currentFrameImage = QPixmap::fromImage( frame.scaledToWidth( previewDimensions ) );
    emit sendFrame( currentFrameImage );
}

void AnimationPreviewModel::setFrameCount( int newFrameCount ){
    frameCount = newFrameCount;
}

void AnimationPreviewModel::setPreviewDimensions( int newPreviewDimensions ){
    previewDimensions = newPreviewDimensions;
}

void AnimationPreviewModel::getNextFrame(){
    // ++currentFrameIndex;

    // if(currentFrameIndex >= frameCount){
    //     currentFrameIndex = 0;
    // }
    if (frameCount <= 0) {
        return;
    }

    currentFrameIndex = (currentFrameIndex + 1) % frameCount;

    emit getFrame( currentFrameIndex );
}

void AnimationPreviewModel::getNextFrameAndStopAnimation(){
    stopAnimation();
    getNextFrame();
}

void AnimationPreviewModel::getPreviousFrameAndStopAnimation(){
    // stopAnimation();

    // --currentFrameIndex;

    // if(currentFrameIndex < 0){
    //     currentFrameIndex = frameCount - 1;
    // }

    // emit getFrame( currentFrameIndex );

    stopAnimation();

    if (frameCount <= 0) {
        return;
    }

    currentFrameIndex = (currentFrameIndex - 1 + frameCount) % frameCount;
    emit getFrame( currentFrameIndex );
}
