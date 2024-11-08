#ifndef ANIMATIONPREVIEWFORM_H
#define ANIMATIONPREVIEWFORM_H

#include <QWidget>
#include <QTimer>

namespace Ui {
class AnimationPreviewForm;
}

class AnimationPreviewForm : public QWidget
{
    Q_OBJECT

public:
    explicit AnimationPreviewForm(QWidget* parent = nullptr);
    ~AnimationPreviewForm();

public slots:
    void setCurrentFrameImage(QImage image);

signals:
    void framesPerSecondChanged(int fps);
    void incrementFrame(int frameIndex);

    void requestNextFrame();

private:
    Ui::AnimationPreviewForm *ui;
    QTimer* previewTimer;
    int currentFrameIndex;
};

#endif // ANIMATIONPREVIEWFORM_H
