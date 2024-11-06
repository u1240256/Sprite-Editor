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
    void mousePressed( qreal xPosition, qreal yPosition );

private:
    Ui::SpriteCanvasForm *ui;

    void mousePressEvent( QMouseEvent* event );

    void mouseMoveEvent( QMouseEvent* event );

    void processMouseEvent( QMouseEvent* event );
};

#endif // SPRITECANVASFORM_H
