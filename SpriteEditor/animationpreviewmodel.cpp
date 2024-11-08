#include "animationpreviewmodel.h"

AnimationPreviewModel::AnimationPreviewModel(QObject *parent)
    : QObject{parent}, framesPerSecond(24), currentFrameIndex(0)
{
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

void AnimationPreviewModel::incrementFrame(int frameIndex)
{
    currentFrameIndex = (frameIndex + 1) % frames.size();
    emit sendFrame(frames[currentFrameIndex]);
}
