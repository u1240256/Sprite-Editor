/* Assignment 8: Sprite Editor
 * CS 3505
 * framemanager.h
 * Authors:
 * Eden Parish, Isaac Koizumi
 * Start Date: 11/5/24
 * End Date: 11/12/24
 * Reviewed by: Ethan Nguyen
 */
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
    int frameSize = 16;
    bool savedSinceLastEdit = false;
    QVector<QImage> frameTimeline;
    QString savedFileName = "";
    QString savedFileDirectory = "";

public:
    explicit FrameManager( QObject *parent = nullptr );

signals:
    ///
    /// \brief sendFrame - Signal that sends a specific QImage frame.
    /// \param frame - QImage of the frame to send.
    ///
    void sendFrame( QImage frame );

    ///
    /// \brief activeFrameChanged - Signal notifies that the active frame has changed.
    /// \param frame - QImage of the new active frame of the sprite editor to send.
    ///
    void activeFrameChanged( QImage frame );

    ///
    /// \brief sendSelectedIndex - Signal that sends an index of the selected frame.
    /// \param indexOfSelectedFrame - int index of the frame selected.
    ///
    void sendSelectedIndex( int indexOfSelectedFrame );

    ///
    /// \brief sendFrameSize - Signal that sends the size of the frames in the project.
    /// \param frameSize - size of frames.
    ///
    void sendFrameSize( int frameSize );

    ///
    /// \brief frameChanged - Signal that notifies that a frame has changed with the given index of that frame.
    /// \param frame - QImage of the frame that has changed (after edits).
    /// \param indexOfChangedFrame - The index of the changed frame (after edits).
    ///
    void frameChanged( QImage frame, int indexOfChangedFrame );

    ///
    /// \brief sendOnionSkin - Signal that sends the onion skin of the active frame (the frame before the active one).
    /// \param onionSkinFrame - QImage of the onion skin frame.
    ///
    void sendOnionSkin( QImage onionSkinFrame );

    ///
    /// \brief sendFrameCount - Signal that sends the current number of frames in the project.
    /// \param frameCount - Number of frames in the project.
    ///
    void sendFrameCount( int frameCount );

    ///
    /// \brief requestSaveAs - Signal that requests the save as dialogue to pop up.
    ///
    void requestSaveAs();

    ///
    /// \brief changeWindowName - Signal to change the title of the window given the project. Just "Sprite Editor - <NAME OF PROJECT>"
    /// \param windowName - What to change the title of the window to. This does not include "Sprite Editor - ". This is added in the slot connected to this signal.
    ///
    void changeWindowName( QString windowName );


public slots:
    ///
    /// \brief getFrame - This slot takes in an index and emits the sendFrame signal with the frame's QImage corresponding to that index.
    /// \param index - The index of the frame to get.
    ///
    void getFrame( int index );

    ///
    /// \brief getFrameSize - Returns the size of frames using the signal sendFrameSize.
    ///
    void getFrameSize();

    ///
    /// \brief setFramePixel - Sets a certain pixel at an (x,y) position starting at the top left as a certain QColor.
    /// \param xPosition - The x position of the pixel.
    /// \param yPosition - The y position of the pixel.
    /// \param color - The color that the pixel should be set to.
    ///
    void setFramePixel( int xPosition, int yPosition, QColor color );

    ///
    /// \brief swapFrames - Swaps two frames in our vector of QImages with a given index.
    /// \param firstIndex - The first index of a frame to swap.
    /// \param secondIndex - The second index of a frame to swap.
    ///
    void swapFrames( int firstIndex, int secondIndex );

    ///
    /// \brief updateActiveFrame - Updates the active frame to a frame at the given index.
    /// \param activeFrameIndex - Index to update the active frame to.
    ///
    void updateActiveFrame( int activeFrameIndex );

    ///
    /// \brief addFrame - Adds a new frame to our vector of frames (QImages). This new frame is completely transparent.
    ///
    void addFrame();

    ///
    /// \brief deleteFrame - Deletes a frame at a given index. The frames should fill in empty space if necessary.
    /// \param indexToDelete - Index of the frame to delete.
    ///
    void deleteFrame( int indexToDelete );

    ///
    /// \brief resize - Resizes ALL frames in our project to a given frame size.
    /// \param frameSize - The new width and length of each frame.
    ///
    void resize( int frameSize );

    ///
    /// \brief newFile - Creates a new empty project in our sprite editor. This takes place of any previous project present.
    ///
    void newFile();

    ///
    /// \brief save - Saves the project if it has been saved previously, using whatever previous name and location it is at.
    ///
    void save();

    ///
    /// \brief saveAs - The project is saved given a file name and direct with the frames and the number of frames.
    /// \param fileName - Name of the file the project should be saved as.
    ///
    void saveAs( QString fileName );

    ///
    /// \brief load - Loads a given .json file as a project.
    ///
    void load();

    ///
    /// \brief exportFile - Exports the current project as a folder of .png images.
    ///
    void exportFile();

private:
    ///
    /// \brief imageToByteArray - Converts a QImage to byte array
    /// \param image - QImage to convert into byte array
    /// \return Returns the byte array of the QImage.
    ///
    QByteArray imageToByteArray( QImage image );

    ///
    /// \brief saveAsHelper - Helper to save the project as a file to call if save is pressed when we have not saved before.
    /// \param fileName - The name of the file that the project should be saved as.
    ///
    void saveAsHelper( QString fileName );

    ///
    /// \brief updateOnionSkin - sends new information to models when the onion skin would have changed.
    ///
    void updateOnionSkin();
};

#endif // FRAMEMANAGER_H
