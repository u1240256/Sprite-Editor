#include "animationpreviewform.h"
#include "ui_animationpreviewform.h"
#include "animationpreviewmodel.h"
#include "dynamicgrid.h"

AnimationPreviewForm::AnimationPreviewForm( AnimationPreviewModel* animationPreviewModel, QWidget* parent ) :
    QWidget( parent ),
    ui( new Ui::AnimationPreviewForm )
{
    ui->setupUi( this );

    connect( ui->fpsSlider,
             &QSlider::valueChanged,
             animationPreviewModel,
             &AnimationPreviewModel::setFramesPerSecond );
    connect( animationPreviewModel,
             &AnimationPreviewModel::sendFrame,
             ui->currentFrameImageLabel,
             &QLabel::setPixmap);
    connect( ui->fpsSpinBox,
            &QSpinBox::valueChanged,
            ui->fpsSlider,
            &QSlider::setValue);
    connect( ui->fpsSlider,
            &QSlider::valueChanged,
            ui->fpsSpinBox,
            &QSpinBox::setValue);
    connect( ui->nextFramePushButton,
             &QPushButton::clicked,
             animationPreviewModel,
             &AnimationPreviewModel::getNextFrameAndStopAnimation);
    connect( ui->previousFramePushButton,
            &QPushButton::clicked,
            animationPreviewModel,
            &AnimationPreviewModel::getPreviousFrameAndStopAnimation);
    connect( ui->nextFramePushButton,
            &QPushButton::clicked,
            this,
            &AnimationPreviewForm::resetFpsSlider);
    connect( ui->previousFramePushButton,
            &QPushButton::clicked,
            this,
            &AnimationPreviewForm::resetFpsSlider);

    animationPreviewModel->setPreviewDimensions( ui->currentFrameImageLabel->height() );
    ui->fpsSlider->setValue( 12 );
    ui->transparencyGridLabel->setPixmap( generateTransparencyGrid( ui->transparencyGridLabel->height() ) );
}

void AnimationPreviewForm::resetFpsSlider(){
    ui->fpsSlider->setValue( 0 );
}

AnimationPreviewForm::~AnimationPreviewForm()
{
    delete ui;
}
