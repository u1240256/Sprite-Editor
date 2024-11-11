#ifndef ANIMATIONPREVIEWFORM_H
#define ANIMATIONPREVIEWFORM_H

#include "animationpreviewmodel.h"
#include <QWidget>

namespace Ui {
class AnimationPreviewForm;
}

class AnimationPreviewForm : public QWidget
{
    Q_OBJECT

public:
    explicit AnimationPreviewForm( AnimationPreviewModel* animationPreviewModel, QWidget* parent = nullptr );
    ~AnimationPreviewForm();

private slots:
    void resetFpsSlider();

private:
    Ui::AnimationPreviewForm *ui;
};

#endif // ANIMATIONPREVIEWFORM_H
