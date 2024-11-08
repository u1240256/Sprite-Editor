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

    //load the frame image
    void loadFrames( const QVector<QPixmap>& framePixmaps );

public slots:
    void setFramesPerSecond( int fps );
    void startAnimation();
    void stopAnimation();

signals:
    //send the current frame image
    void sendFrame( const QPixmap& framePixmap );

private slots:
    void updateFrame();

private:
    QVector<QPixmap> frames;
    int framesPerSecond;
    int currentFrameIndex;
    QTimer* previewTimer;
};

#endif // ANIMATIONPREVIEWMODEL_H
