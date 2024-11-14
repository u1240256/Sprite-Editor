/* Assignment 8: Sprite Editor
 * CS 3505
 * spritecanvasmodel.h
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/13/24
 */
#ifndef SPRITECANVASMODEL_H
#define SPRITECANVASMODEL_H

#include <QObject>
#include <QWidget>

class SpriteCanvasModel : public QObject
{
    Q_OBJECT
public:
    ///
    /// \brief SpriteCanvasModel - Creates a new SpriteCanvasModel object
    /// \param parent - The parent of this widget
    ///
    explicit SpriteCanvasModel( QObject* parent = nullptr );

public slots:
    ///
    /// \brief inputReceived - Processes inputs made to the canvas
    ///        from a SpriteCanvasForm.
    /// \param xPositionOnCanvas - The horizontal position of the input relative
    ///        to the top left corner of the canvas.
    /// \param yPositionOnCanvas - The vertical position of the input relative
    ///        to the top left corner of the canvas.
    ///
    void inputReceived( qreal xPositionOnCanvas, qreal yPositionOnCanvas );

    ///
    /// \brief setHorizontalSymmetry - Enables or disables the mirroring of
    ///        inputs across the central vertical axis.
    /// \param mirrorInputsHorizontally - If true, any input made by the user to
    ///        one location on the canvas will also be applied to a location
    ///        that is equally distant from the central vertical axis but
    ///        in the opposite horizontal direction.
    ///
    void setHorizontalSymmetry( bool mirrorInutsHorizontally );

    ///
    /// \brief setVerticalSymmetry - Enables or disables the mirroring of
    ///        inputs across the central horizontal axis.
    /// \param mirrorInputsVertically - If true, any input made by the user to
    ///        one location on the canvas will also be applied to a location
    ///        that is equally distant from the central horizontal axis but
    ///        in the opposite vertical direction.
    ///
    void setVerticalSymmetry( bool mirrorInputsVertically );

    ///
    /// \brief setOnionSkinState - Sets the visibility of the sprite frame
    ///        underlayed behind the frame actively associated with the canvas.
    /// \param onionSkinIsActive - If true, the underlayed sprite frame
    ///        will be visible. Otherwise, the underlayed sprite frame
    ///        will not be visible.
    ///
    void setOnionSkinState( bool newOnionSkinState );

    ///
    /// \brief setOnionSkinFrame - Sets the sprite frame that will be
    ///        underlayed behind the frame actively associated with the canvas.
    /// \param onionSkinFrame - The sprite frame to underlay.
    ///
    void setOnionSkinFrame( QImage onionSkinFrame );

    ///
    /// \brief setActiveFrame - Sets the sprite frame actively associated with the canvas.
    /// \param newActiveFrame - The sprite frame to associate with the canvas.
    ///
    void setActiveFrame( QImage newActiveFrame );

    ///
    /// \brief setBrushColor - Sets the color that pixels on the active sprite frame are
    ///        changed to when input is received.
    /// \param color - The color that pixels on the active sprite frame
    ///        will be changed to when input is received.
    ///
    void setBrushColor( QColor color );

    ///
    /// \brief setCanvasDimensions - Notifies this model of
    ///        the dimensions of the canvas in a connected
    ///        SpriteCanvasForm.
    /// \param newCanvasDimensions - The new dimensions of
    ///        the canvas.
    ///
    void setCanvasDimensions( int newCanvasDimensions );


signals:
    ///
    /// \brief addColorToHistory - Sends a color that has been used
    ///        to draw on the canvas
    ///
    void addColorToHistory( QColor color );

    ///
    /// \brief setFramePixel - Instructs a connected FrameManager
    ///        to change the color of the pixel at the coordinates
    ///        (xPosition, yPosition) on the active sprite frame.
    ///
    void setFramePixel( int xPosition, int yPosition, QColor color );

    ///
    /// \brief activeFrameChanged - Notifies a connected SpriteCanvasFrame
    ///        that the active frame has been changed. Sends a pixmap of
    ///        the new frame to display.
    ///
    void activeFrameChanged( const QPixmap& activeFrameImage );

    ///
    /// \brief onionSkinFrameChanged - Notifies a connected SpriteCanvasFrame
    ///        that the onion skin frame has been changed. Sends a pixmap of
    ///        the new frame to display.
    ///
    void onionSkinFrameChanged( const QPixmap& onionSkinFrameImage );

    ///
    /// \brief onionSkinStateChanged - Notifies a connected SpriteCanvasFrame
    ///        that the onion skin has been either enabled or disabled.
    ///
    void onionSkinStateChanged( bool onionSkinIsActive );

private:
    QColor activeColor;

    bool mirrorInputsHorizontally;

    bool mirrorInputsVertically;

    bool onionSkinIsActive;

    int spriteDimensions;

    int canvasDimensions;

    QPixmap activeFrameImage;

    QPixmap onionSkinFrameImage;

    ///
    /// \brief mirroredCoordinate - returns the result of reflecting
    ///        an input coordinate across the central coordinate
    ///        of the active sprite frame.
    /// \param coordinate - the coordinate to reflect
    /// \return The result of reflecting the proivided coordinate
    ///
    int mirroredCoordinate( int coordinate );

    ///
    /// \brief sendMirroredInput - Reflects the provided horizontal sprite coordinate
    ///        across the central vertical axis if mirrorInputsHorizontally is
    ///        true. Reflects the provided vertical sprite coordinate across the central
    ///        horizontal axis if mirrorInputsVertically is true. The resulting
    ///        coordinates are processed as an input made to the canvas.
    /// \param xPositionOnSprite - The horizontal position on the sprite to reflect
    /// \param yPositionOnSprite - The vertical position on the sprite to reflect
    ///
    void sendMirroredInput( int xPositionOnSprite, int yPositionOnSprite );

};

#endif // SPRITECANVASMODEL_H
