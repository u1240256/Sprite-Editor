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
    void inputReceived( qreal xPercent, qreal yPercent );

    void setHorizontalSymmetry( bool mirrorInutsHorizontally );

    void setVerticalSymmetry( bool mirrorInputsVertically );

    ///
    /// \brief Changes the state of the
    /// \param onionSkinIsActive
    ///
    void setOnionSkinState( bool newOnionSkinState );

    ///
    /// \brief Sets the sprite frame that will be underlayed behind
    ///        the frame actively associated with the canvas.
    /// \param onionSkinFrame The sprite frame to underlay.
    ///
    void setOnionSkinFrame( QImage onionSkinFrame );

    ///
    /// \brief Sets the sprite frame actively associated with the canvas.
    /// \param newActiveFrame The sprite frame to associate with the canvas.
    ///
    void setActiveFrame( QImage newActiveFrame );

    ///
    /// \brief Sets the color that pixels on the active sprite frame are
    ///        changed to when input is received.
    /// \param color The color that pixels on the active sprite frame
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
    int mirroredCoordinate( qreal coordinate );

};

#endif // SPRITECANVASMODEL_H
