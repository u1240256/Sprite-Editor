#include "animationpreviewform.h"
#include "ui_animationpreviewform.h"

AnimationPreviewForm::AnimationPreviewForm( QWidget* parent ) :
    QWidget( parent ),
    ui( new Ui::AnimationPreviewForm )
{
    ui->setupUi( this );

    //connect(ui->fpsSlider, &QSlider::valueChanged, this, &AnimationPreviewForm::framesPerSecondChanged);
}

AnimationPreviewForm::~AnimationPreviewForm()
{
    delete ui;
}
