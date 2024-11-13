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
    ///
    /// \brief SpriteCanvasForm - Creates a new SpriteCanvasForm object
    /// \param model - A SpriteCanvasModel to associate with this widget
    ///        and manage the internal state of the sprite canvas.
    /// \param parent - The parent of this widget
    ///
    explicit SpriteCanvasForm( SpriteCanvasModel* model, QWidget* parent = nullptr );

    ///
    /// \brief ~SpriteCanvasForm - Frees resources associated with this SpriteCanvasForm
    ~SpriteCanvasForm();

signals:
    ///
    /// \brief mousePressed - Notifies the connected SpriteCanvasModel of a
    ///        mouse input given by the user.
    ///
    void mousePressed( qreal xPositionOnCanvas, qreal yPositionOnCanvas );

    ///
    /// \brief canvasDimensionsChanged - Notifies the connected SpriteCanvasModel when
    ///        the size of the canvas changes.
    ///
    void canvasDimensionsChanged( int canvasDimensions );

private:
    Ui::SpriteCanvasForm *ui;

    QGraphicsOpacityEffect onionSkinEffect;

    ///
    /// \brief mousePressEvent - Captures the location of a mouse press
    ///        input made by the user on this widget.
    /// \param event - A QMouseEvent object containing the location of the input
    ///        made by the user.
    ///
    void mousePressEvent( QMouseEvent* event );

    ///
    /// \brief mouseMoveEvent - Captures the position of the mouse cursor
    ///        when it is moved while pressed down.
    /// \param event - A QMouseEvent object containing the position of the cursor.
    ///
    void mouseMoveEvent( QMouseEvent* event );

    ///
    /// \brief processMouseEvent - Sends the location of a mouse input made by
    ///        the user on this widget to the connected SpriteCanvasModel.
    /// \param event - A QMouseEvent object containing the location of the mouse input.
    ///
    void processMouseEvent( QMouseEvent* event );

    ///
    /// \brief resizeEvent - Notifies this SpriteCanvasForm that its size changed.
    ///        If the width and height of this widget are not equal, this widget resizes
    ///        its width to be the same as its height. The active frame, onion skin, and
    ///        transparency grid are all resized to match the new size of this widget.
    ///        Furthermore, the connected SpriteCanvasModel is notified of the canvas's
    ///        change in size.
    /// \param event - A QResizeEvent object containing the new size of this widget.
    ///
    void resizeEvent( QResizeEvent* event );

    ///
    /// \brief updateTransparencyGrid - Creates a new transparency grid based on the current
    ///        size of this SpriteCanvasForm and displays it.
    ///
    void updateTransparencyGrid();
};

#endif // SPRITECANVASFORM_H
