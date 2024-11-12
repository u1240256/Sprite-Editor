#ifndef SPRITECANVASMODEL_H
#define SPRITECANVASMODEL_H

#include <QObject>
#include <QWidget>

class SpriteCanvasModel : public QObject
{
    Q_OBJECT
public:
    ///
    /// \brief SpriteCanvasModel
    /// \param parent
    ///
    explicit SpriteCanvasModel( QObject *parent = nullptr );

public slots:
    ///
    /// \brief inputReceived - Processes inputs made to the canvas
    ///        from a sprite canvas form.
    /// \param xPercent - The x position of the input as a percent
    ///        of the width of the canvas.
    /// \param yPercent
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

    void setCanvasDimensions( int newCanvasDimensions );

signals:
    void addColorToHistory( QColor color );

    void setFramePixel( int xPosition, int yPosition, QColor color );

    void activeFrameChanged( const QPixmap& activeFrameImage );

    void onionSkinFrameChanged( const QPixmap& onionSkinFrameImage );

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
    int mirroredCoordinate( int coordinate );
    void sendMirroredInput( int xPositionOnSprite, int yPositionOnSprite );

};

#endif // SPRITECANVASMODEL_H
