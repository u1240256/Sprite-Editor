#ifndef SPRITECANVASFORM_H
#define SPRITECANVASFORM_H

#include <QWidget>
#include <QWidget>
#include "spritecanvasmodel.h"
#include "QGraphicsOpacityEffect"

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
    void mousePressed( qreal xPositionOnCanvas, qreal yPositionOnCanvas );

    void canvasDimensionsChanged( int canvasDimensions );

private:
    Ui::SpriteCanvasForm *ui;

    void mousePressEvent( QMouseEvent* event );

    void mouseMoveEvent( QMouseEvent* event );

    void processMouseEvent( QMouseEvent* event );

    QGraphicsOpacityEffect onionSkinEffect;

    void resizeEvent( QResizeEvent* event );

    void updateTransparencyGrid();
};

#endif // SPRITECANVASFORM_H
