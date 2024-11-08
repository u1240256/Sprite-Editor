#ifndef ANIMATIONPREVIEWMODEL_H
#define ANIMATIONPREVIEWMODEL_H

#include <QObject>
#include <QImage>
#include <QVector>

class AnimationPreviewModel : public QObject
{
    Q_OBJECT
public:
    explicit AnimationPreviewModel(QObject *parent = nullptr);

    void loadFrames(const QVector<QImage>& frameImages);

public slots:
    void setFramesPerSecond(int fps);
    void setCurrentFrame(int frameIndex);
    void setFrameCount(int count);
    void incrementFrame();

    void onRequestNextFrame();

signals:
    //void getFrame(int frameIndex);
    void sendFrame(QImage frameImage);

private:
    QVector<QImage> frames;
    int framesPerSecond;
    int currentFrameIndex;
};

#endif // ANIMATIONPREVIEWMODEL_H
