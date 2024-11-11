#include "animationpreviewform.h"
#include "ui_animationpreviewform.h"
#include "animationpreviewmodel.h"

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
}

AnimationPreviewForm::~AnimationPreviewForm()
{
    delete ui;
}
