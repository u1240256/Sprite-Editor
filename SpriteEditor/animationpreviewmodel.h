/* Assignment 8: Sprite Editor
 * CS 3505
 * animationpreviewmodel.h
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/05/2024
 * End Date: 11/13/2024
 * This is the header file for AnimationPreviewModel class.
 * The AnimationPreviewModel class provides the main logic of
 * animaiton preview. Including frame playing preview, animation control,
 * and accomplish the communication with the FrameManager.
 */

#ifndef ANIMATIONPREVIEWMODEL_H
#define ANIMATIONPREVIEWMODEL_H

#include <QObject>
#include <QPixmap>
#include <QVector>
#include <QTimer>

class AnimationPreviewModel : public QObject
{
    Q_OBJECT
public:
    ///
    /// \brief AnimationPreviewModel - this is the constructor of AnimationPreviewModel
    /// \param parent - parent Widget is nullptr
    ///
    explicit AnimationPreviewModel( QObject *parent = nullptr );

public slots:
    ///
    /// \brief setFramesPerSecond - set up the value of FPS (frames per second)
    /// \param fps - the value of frames per second
    ///
    void setFramesPerSecond( int fps );

    ///
    /// \brief setCurrentFrame - set the current frame image to be displayed
    /// \param frame - the current frame image
    ///
    void setCurrentFrame( QImage frame );

    ///
    /// \brief setFrameCount - set the frame count value (the number of frames)
    /// \param newFrameCount - the value of current frame count
    ///
    void setFrameCount( int newFrameCount );

    ///
    /// \brief getNextFrame - get the image of next frame
    ///
    void getNextFrame();

    ///
    /// \brief getNextFrameAndStopAnimation - get the image of next frame and stop the animation
    ///
    void getNextFrameAndStopAnimation();

    ///
    /// \brief getPreviousFrameAndStopAnimation - get the image of previous frame and stop the animaiton
    ///
    void getPreviousFrameAndStopAnimation();

    ///
    /// \brief setPreviewDimensions - set the dimentions of the preview image
    /// \param newPreviewDimensions - the new dimensions of the preview image
    ///
    void setPreviewDimensions( int newPreviewDimensions );

    ///
    /// \brief startAnimation - start the animaiton preview
    ///
    void startAnimation();

    ///
    /// \brief stopAnimation - stop the animation preview
    ///
    void stopAnimation();

signals:
    ///
    /// \brief sendFrame - signal emitted to send the current frame image for display
    /// \param framePixmap - the current frame as a QPixmap
    ///
    void sendFrame( const QPixmap& framePixmap );

    ///
    /// \brief getFrame - signal emitted to get the frame image with a specific index
    /// \param frameIndex - the index of the frame we want to get
    ///
    void getFrame( int frameIndex );

private:
    // frames per second (FPS) for animation playback
    int framesPerSecond;

    // the index of the current frame
    int currentFrameIndex;

    // the number of frames
    int frameCount;

    // the dimensions of preview image
    int previewDimensions;

    // timer to control frame switching
    QTimer previewTimer;

    // the image of cueent frame image
    QPixmap currentFrameImage;
};

#endif // ANIMATIONPREVIEWMODEL_H
