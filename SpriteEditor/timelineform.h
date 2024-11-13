/* Assignment 8: Sprite Editor
 * CS 3505
 * timelineform.h
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/12/24
 */

#ifndef TIMELINEFORM_H
#define TIMELINEFORM_H

#include "framemanager.h"
#include <QWidget>
#include <QVector>
#include <QImage>
#include <QSpinBox>
#include <QPushButton>

namespace Ui {
class TimelineForm;
}

class TimelineForm : public QWidget
{
    Q_OBJECT

    int frameSize;

    QString deselectedFrameStyle = "QPushButton {border: 1px dashed white}";
    QString selectedFrameStyle = "QPushButton {border: 2px solid yellow}";

    QVector< QPushButton* > frameIcons;
    QVector< QPushButton* > deleteButtons;

public:
    explicit TimelineForm( FrameManager* frameManager, QWidget* parent = nullptr );
    ~TimelineForm();

public slots:
    ///
    /// \brief frameChanged - Updates a frame in the timeline view to reflect the most recent change.
    /// \param changedFrame - New image representing frame.
    /// \param indexOfFrameChanged - Index of the frame that was changed.
    ///
    void frameChanged( QImage changedFrame, int indexOfFrameChanged );

    ///
    /// \brief deleteExtraFrames - Deletes any extra frames when they are removed from the timeline.
    /// \param frameCount - Total frame count to check against current representation of frames.
    ///
    void deleteExtraFrames( int frameCount );

    ///
    /// \brief requestFrame - Asks model for the frame with specified index.
    /// \param indexOfFrame - Index to ask model for.
    ///
    void requestFrame( int indexOfFrame );

    ///
    /// \brief updateSelectedFrame - Updates timeline display of which frame is currently selected.
    /// \param indexOfSelectedFrame - Frame to highlight, indicating it's selected.
    ///
    void updateSelectedFrame( int indexOfSelectedFrame );

signals:
    ///
    /// \brief frameIconClicked - Signals to the model that one of the frame icons was clicked, meaning a new frame should be selected.
    /// \param indexOfIconClicked - Index of frame icon that was clicked.
    ///
    void frameIconClicked( int indexOfIconClicked );

    ///
    /// \brief deleteFrame - Signals to the model that one of the delete buttons was clicked, meaning a frame should be removed.
    /// \param indexOfFrameToDelete - Index of frame that should be deleted.
    ///
    void deleteFrame( int indexOfFrameToDelete );

    ///
    /// \brief getFrame - Requests a frame from the model.
    /// \param indexOfFrame - Index that needs to be updated by the view.
    ///
    void getFrame( int indexOfFrame );

    ///
    /// \brief swapFrames - Signals to the model that the swap button was clicked, meaning two frames should swap locations.
    /// \param firstIndex - First index to swap.
    /// \param secondIndex - Second index to swap.
    ///
    void swapFrames( int firstIndex, int secondIndex );

private:
    Ui::TimelineForm *ui;

    ///
    /// \brief createButton - Creates a button in the timeline.
    /// \param x - X position of button.
    /// \param y - Y position of button.
    /// \param width - width of button.
    /// \param height - height of button.
    /// \return
    ///
    QPushButton* createButton( float x, float y, int width, int height );

    ///
    /// \brief checkSpinBoxValue - Checks whether the current value in a spin box represents a frame in the timeline.
    /// \param spinBox - Spin box to check values of.
    ///
    void checkSpinBoxValue( QSpinBox* spinBox );
};

#endif // TIMELINEFORM_H
