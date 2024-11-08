#ifndef ANIMATIONPREVIEWFORM_H
#define ANIMATIONPREVIEWFORM_H

#include <QWidget>

namespace Ui {
class AnimationPreviewForm;
}

class AnimationPreviewForm : public QWidget
{
    Q_OBJECT

public:
    explicit AnimationPreviewForm( QWidget* parent = nullptr );
    ~AnimationPreviewForm();

signals:
    void framesPerSecondChanged( int fps );

private:
    Ui::AnimationPreviewForm *ui;
};

#endif // ANIMATIONPREVIEWFORM_H
