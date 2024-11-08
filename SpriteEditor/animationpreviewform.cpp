#include "animationpreviewform.h"
#include "ui_animationpreviewform.h"

AnimationPreviewForm::AnimationPreviewForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::AnimationPreviewForm)
    , previewTimer(new QTimer(this))
    , currentFrameIndex(0)
{
    ui->setupUi(this);

    connect(previewTimer, &QTimer::timeout, this, &AnimationPreviewForm::updateFrame);
}

AnimationPreviewForm::~AnimationPreviewForm()
{
    delete ui;
}

void AnimationPreviewForm::setCurrentFrameImage(QImage image)
{
    //set the current frame image in the preview label
    //ui->previewLabel->setPixmap(QPixmap::fromImage(image));
}

void AnimationPreviewForm::updateFrame()
{
    emit incrementFrame(currentFrameIndex);
}

void AnimationPreviewForm::requestNextFrame() {

}

// void AnimationPreviewForm::setFramesPerSecond(int fps)
// {
//     if (fps > 0) {
//         previewTimer->start(1000 / fps);
//     } else {
//         previewTimer->stop();
//     }
// }
