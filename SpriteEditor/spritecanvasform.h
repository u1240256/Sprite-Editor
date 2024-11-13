/* Assignment 8: Sprite Editor
 * CS 3505
 * spritecanvasform.h
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/13/24
 */
#ifndef SPRITECANVASFORM_H
#define SPRITECANVASFORM_H

#include "spritecanvasmodel.h"
#include "QGraphicsOpacityEffect"
#include <QWidget>
#include <QWidget>

namespace Ui {
class SpriteCanvasForm;
}

const qreal ONION_SKIN_TRANSPARENCY = 0.25;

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
