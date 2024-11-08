#include "animationpreviewform.h"
#include "ui_animationpreviewform.h"

AnimationPreviewForm::AnimationPreviewForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::AnimationPreviewForm)
    , previewTimer(new QTimer(this))
{
    ui->setupUi(this);

    previewTimer->stop();

    connect(previewTimer, &QTimer::timeout, this, &AnimationPreviewForm::requestNextFrame);
    connect(this, &AnimationPreviewForm::framesPerSecondChanged, [this](int fps){
        if (fps > 0) {
            previewTimer->setInterval(1000 / fps);
            previewTimer->start();
        } else {
            previewTimer->stop();
        }
    });
}

AnimationPreviewForm::~AnimationPreviewForm()
{
    delete ui;
}

void AnimationPreviewForm::setCurrentFrameImage(QImage image)
{
    // Set the current frame image in the preview label
    ui->labelPreview->setPixmap(QPixmap::fromImage(image));
}

