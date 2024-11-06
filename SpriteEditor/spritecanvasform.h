#ifndef SPRITECANVASFORM_H
#define SPRITECANVASFORM_H

#include <QWidget>
#include <QWidget>
#include "spritecanvasmodel.h"

namespace Ui {
class SpriteCanvasForm;
}

class SpriteCanvasForm : public QWidget
{
    Q_OBJECT

public:
    explicit SpriteCanvasForm( SpriteCanvasModel* model, QWidget* parent = nullptr );
    ~SpriteCanvasForm();

signals:
    void mousePressed( float xPosition, float yPosition );

private slots:
    void setCurrentFrameImage(QImage frameImage);

    void setOnionSkinImage( QImage onionSkinImage );

private:
    Ui::SpriteCanvasForm *ui;
};

#endif // SPRITECANVASFORM_H
