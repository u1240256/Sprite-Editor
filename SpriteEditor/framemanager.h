#ifndef FRAMEMANAGER_H
#define FRAMEMANAGER_H

#include <QObject>
#include <QWidget>
#include <QVector>
#include <QColor>
#include <QImage>
#include <QString>

class FrameManager : public QObject
{
    Q_OBJECT

    int activeFrameIndex;
    QVector<QImage> frameTimeline;

    int frameSize = 16;

    QString savedFileName = "";
    QString savedFileDirectory = "";
    bool savedSinceLastEdit = false;

public:
    explicit FrameManager( QObject *parent = nullptr );

signals:
    void sendFrame( QImage frame );

    void activeFrameChanged( QImage frame );

    void sendSelectedIndex( int indexOfSelectedFrame );

    void sendFrameSize( int frameSize );

    void frameChanged( QImage frame, int indexOfChangedFrame );

    void sendOnionSkin( QImage onionSkinFrame );

    void sendFrameCount( int frameCount );

    void requestSaveAs();

    void changeWindowName( QString windowName );


public slots:
    void getFrame( int index );

    void getFrameSize();

    void setFramePixel( int xPosition, int yPosition, QColor color );

    void swapFrames( int leftIndex, int rightIndex );

    void updateActiveFrame( int activeFrameIndex );

    void addFrame();

    void deleteFrame( int indexToDelete );

    void resize( int frameSize );

    void newFile();

    void save();

    void saveAs( QString fileName );

    void load();

    void exportFile();

private:
    QByteArray imageToByteArray( QImage image );

    void saveAsHelper( QString fileName );
};

#endif // FRAMEMANAGER_H
