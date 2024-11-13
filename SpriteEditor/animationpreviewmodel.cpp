/* Assignment 8: Sprite Editor
 * CS 3505
 * animationpreviewmodel.cpp
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/05/2024
 * End Date: 11/13/2024
 * This is the source file for AnimationPreviewModel class.
 * The AnimationPreviewModel class provides the main logic of
 * animaiton preview. Including frame playing preview, animation control,
 * and accomplish the communication with the FrameManager.
 */

#include "animationpreviewmodel.h"
#include <QDebug>

AnimationPreviewModel::AnimationPreviewModel( QObject *parent ):
    QObject( parent ),
    framesPerSecond( 24 ),
    currentFrameIndex( 0 ),
    frameCount( 0 ),
    previewDimensions( 0 ),
    previewTimer( QTimer( this ) )
{

    // Connect the timer's timeout signal to getNextFrame slot to switch frames at regular intervals.
    connect( &previewTimer,
             &QTimer::timeout,
             this,
             &AnimationPreviewModel::getNextFrame );
}

// Set the value of FPS
void AnimationPreviewModel::setFramesPerSecond( int fps )
{
    framesPerSecond = fps;

    // Set the timer interval based on the FPS and start the timer.
    if ( framesPerSecond > 0 ) {
        previewTimer.setInterval( 1000 / framesPerSecond );
        if ( !previewTimer.isActive() ) {
            previewTimer.start();
        }
    } else {
        previewTimer.stop();
    }
}


// Start the animation preview
void AnimationPreviewModel::startAnimation()
{
    // Start the timer to begin animation playback.
    if ( framesPerSecond > 0 && !previewTimer.isActive() ) {
        previewTimer.start(1000 / framesPerSecond);
    }
}


// Stop the animation preview
void AnimationPreviewModel::stopAnimation()
{
    if ( previewTimer.isActive() ) {
        previewTimer.stop();
    }
}


// Set the current frame image
void AnimationPreviewModel::setCurrentFrame( QImage frame ){
    if (frame.isNull()){

        // Log a warning message
        qWarning() << "Received a null image frame.";

        return;
    }

    // Convert the QImage to QPixmap and adjust its size for the preview.
    currentFrameImage = QPixmap::fromImage( frame.scaledToWidth( previewDimensions ) );
    emit sendFrame( currentFrameImage );
}

// Set the frame count value
void AnimationPreviewModel::setFrameCount( int newFrameCount ){
    frameCount = newFrameCount;
}

// Set the dimensions of preview image
void AnimationPreviewModel::setPreviewDimensions( int newPreviewDimensions ){
    previewDimensions = newPreviewDimensions;
}

// Get the next frame image
void AnimationPreviewModel::getNextFrame(){
    if (frameCount <= 0) {
        return;
    }

    // Update the current frame index
    currentFrameIndex = (currentFrameIndex + 1) % frameCount;
    emit getFrame( currentFrameIndex );
}

// Get the next frame image and stop animaintion preview
void AnimationPreviewModel::getNextFrameAndStopAnimation(){
    stopAnimation();
    getNextFrame();
}

// Get the previous frame image and stop animation preview
void AnimationPreviewModel::getPreviousFrameAndStopAnimation(){
    stopAnimation();

    if (frameCount <= 0) {
        return;
    }

    // Update the current frame index
    currentFrameIndex = (currentFrameIndex - 1 + frameCount) % frameCount;
    emit getFrame( currentFrameIndex );
}
