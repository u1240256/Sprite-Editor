#include "animationpreviewmodel.h"

AnimationPreviewModel::AnimationPreviewModel(QObject *parent) :
    QObject(parent),
    framesPerSecond(0),
    currentFrameIndex(0)
{
}

void AnimationPreviewModel::loadFrames(const QVector<QImage>& frameImages)
{
    frames = frameImages;
}

void AnimationPreviewModel::setFramesPerSecond(int fps)
{
    framesPerSecond = fps;
}

void AnimationPreviewModel::setCurrentFrame(int frameIndex)
{
    if (frameIndex >= 0 && frameIndex < frames.size()) {
        currentFrameIndex = frameIndex;
        emit sendFrame(frames[currentFrameIndex]);
    }
}

void AnimationPreviewModel::setFrameCount(int count)
{
    frames.resize(count);
}

void AnimationPreviewModel::incrementFrame()
{
    if (!frames.isEmpty()) {
        currentFrameIndex = (currentFrameIndex + 1) % frames.size();
        emit sendFrame(frames[currentFrameIndex]);
    }
}

void AnimationPreviewModel::onRequestNextFrame()
{
    incrementFrame();
}
