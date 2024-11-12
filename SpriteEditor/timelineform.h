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

    QString deselectedFrameStyle = "QPushButton {border: 0px}";
    QString selectedFrameStyle = "QPushButton {border: 2px solid yellow}";

    QVector< QPushButton* > frameIcons;
    QVector< QPushButton* > deleteButtons;

public:
    explicit TimelineForm( FrameManager* frameManager, QWidget* parent = nullptr );
    ~TimelineForm();

    QPushButton* createButton( float x, float y, int width, int height );

public slots:
    void frameChanged( QImage changedFrame, int indexOfFrameChanged );

    void deleteExtraFrames( int frameCount );

    void requestFrame( int indexOfFrame );

    void checkSpinBoxValue( QSpinBox* spinBox );

    void updateSelectedFrame( int indexOfSelectedFrame );

signals:
    void frameIconClicked( int indexOfIconClicked );

    void deleteFrame( int indexOfFrameToDelete );

    void getFrame( int indexOfFrame );

    void swapFrames( int leftIndex, int rightIndex );

private:
    Ui::TimelineForm *ui;
};

#endif // TIMELINEFORM_H
