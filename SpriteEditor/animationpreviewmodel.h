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
    explicit AnimationPreviewModel( QObject *parent = nullptr );

public slots:
    void setFramesPerSecond( int fps );
    void setCurrentFrame( QImage frame );
    void setFrameCount( int newFrameCount );
    void getNextFrame();
    void getNextFrameAndStopAnimation();
    void getPreviousFrameAndStopAnimation();
    void setPreviewDimensions( int newPreviewDimensions );

    void startAnimation();
    void stopAnimation();

signals:
    //send the current frame image
    void sendFrame( const QPixmap& framePixmap );
    void getFrame( int frameIndex );

private:
    int framesPerSecond;
    int currentFrameIndex;
    int frameCount;
    int previewDimensions;
    QTimer previewTimer;
    QPixmap currentFrameImage;
};

#endif // ANIMATIONPREVIEWMODEL_H
