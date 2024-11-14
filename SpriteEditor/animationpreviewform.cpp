/* Assignment 8: Sprite Editor
 * CS 3505
 * animationpreviewform.cpp
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/05/2024
 * End Date: 11/13/2024
 * This is the source file for AnimationPreviewForm class.
 * The AnimationPreviewForm class provides the user interface for the animation preview,
 * which allows users to control playback and preview frames.
 */


#include "animationpreviewform.h"
#include "ui_animationpreviewform.h"
#include "animationpreviewmodel.h"
#include "dynamicgrid.h"

AnimationPreviewForm::AnimationPreviewForm( AnimationPreviewModel* animationPreviewModel, QWidget* parent ) :
    QWidget( parent ),
    ui( new Ui::AnimationPreviewForm )
{
    ui->setupUi( this );

    // Connect the FPS slider value change to the animationpreviewmodel's setFramesPerSecond slot.
    connect( ui->fpsSlider,
             &QSlider::valueChanged,
             animationPreviewModel,
             &AnimationPreviewModel::setFramesPerSecond );

    // Connect the model's sendFrame signal to the QLabel's setPixmap slot to display the current frame image.
    connect( animationPreviewModel,
             &AnimationPreviewModel::sendFrame,
             ui->currentFrameImageLabel,
             &QLabel::setPixmap );

    // Synchronize the fpsSpinBox and fpsSlider values.
    connect( ui->fpsSpinBox,
            &QSpinBox::valueChanged,
            ui->fpsSlider,
            &QSlider::setValue);
    connect( ui->fpsSlider,
            &QSlider::valueChanged,
            ui->fpsSpinBox,
            &QSpinBox::setValue );

    // Connect the Next Frame button to the animationpreviewmodel's getNextFrameAndStopAnimation slot.
    connect( ui->nextFramePushButton,
             &QPushButton::clicked,
             animationPreviewModel,
             &AnimationPreviewModel::getNextFrameAndStopAnimation );

    // Connect the Previous Frame button to the animationpreviewmodel's getPreviousFrameAndStopAnimation slot.
    connect( ui->previousFramePushButton,
            &QPushButton::clicked,
            animationPreviewModel,
            &AnimationPreviewModel::getPreviousFrameAndStopAnimation );

    // Reset the value of FPS slider when Next or Previous Frame buttons are clicked.
    connect( ui->nextFramePushButton,
            &QPushButton::clicked,
            this,
            &AnimationPreviewForm::resetFpsSlider );
    connect( ui->previousFramePushButton,
            &QPushButton::clicked,
            this,
            &AnimationPreviewForm::resetFpsSlider );

    // Set the preview dimensions based on the label size.
    animationPreviewModel->setPreviewDimensions( ui->currentFrameImageLabel->height() );

    // Initialize the FPS slider value.
    ui->fpsSlider->setValue( 12 );

    // Set the resulting transparent grid image to the display for transparencyGridLabel
    ui->transparencyGridLabel->setPixmap( generateTransparencyGrid( ui->transparencyGridLabel->height() ) );
}

// Reset the FPS slider to 0 to stop the animation.
void AnimationPreviewForm::resetFpsSlider(){
    ui->fpsSlider->setValue( 0 );
}

// Destructor
AnimationPreviewForm::~AnimationPreviewForm()
{
    delete ui;
}
