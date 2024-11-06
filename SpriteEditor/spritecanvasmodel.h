#ifndef SPRITECANVASMODEL_H
#define SPRITECANVASMODEL_H

#include <QObject>
#include <QWidget>

class SpriteCanvasModel : public QObject
{
    Q_OBJECT
public:
    explicit SpriteCanvasModel(QObject *parent = nullptr);

public slots:
    void inputsReceived( float xPosition, float yPosition );

    void setHorizontalSymmetry( bool mirrorInutsHorizontally );

    void setVerticalSymmetry( bool mirrorInputsVertically );

    void setOnionSkinState( bool onionSkinIsActive );

    void setOnionSkinFrame( QImage onionSkinFrame );

    void setActiveFrame( QImage newActiveFrame );

    void setBrushColor( QColor color );

    void setFrameDimensions( int frameDimensions );

signals:
    void getFrame( int frameIndex );

    void addColorToHistory( QColor color );

    void setFramePixel( int xPosition, int yPosition, QColor color );

    void activeFrameChanged( QImage frame );

    void onionSkinFrameChanged( QImage onionSkinFrame );

};

#endif // SPRITECANVASMODEL_H
