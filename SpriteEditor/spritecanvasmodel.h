#ifndef SPRITECANVASMODEL_H
#define SPRITECANVASMODEL_H

#include <QObject>
#include <QWidget>

class SpriteCanvasModel : public QObject
{
    Q_OBJECT
public:
    explicit SpriteCanvasModel( QObject *parent = nullptr );

public slots:
    void inputReceived( qreal xPercent, qreal yPercent );

    void setHorizontalSymmetry( bool mirrorInutsHorizontally );

    void setVerticalSymmetry( bool mirrorInputsVertically );

    void setOnionSkinState( bool onionSkinIsActive );

    void setOnionSkinFrame( QImage onionSkinFrame );

    void setActiveFrame( QImage newActiveFrame );

    void setBrushColor( QColor color );

    void setCanvasDimensions( int newCanvasDimensions );

    void setEraseMode( bool active );

    void setBrushMode( bool active );

signals:
    void getFrame( int frameIndex );

    void addColorToHistory( QColor color );

    void setFramePixel( int xPosition, int yPosition, QColor color );

    void activeFrameChanged( const QPixmap& activeFrameImage );

    void onionSkinFrameChanged( const QPixmap& onionSkinFrameImage );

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
    bool eraseModeActivated;
    bool brushModeActivated;

};

#endif // SPRITECANVASMODEL_H
