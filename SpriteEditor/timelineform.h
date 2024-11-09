#ifndef TIMELINEFORM_H
#define TIMELINEFORM_H

#include "framemanager.h"
#include <QWidget>
#include <QVector>
#include <QImage>
#include <QPushButton>

namespace Ui {
class TimelineForm;
}

class TimelineForm : public QWidget
{
    Q_OBJECT
    QVector< QPushButton* > frameIcons;
    QVector< QPushButton* > deleteButtons;

    int frameSize;

public:
    explicit TimelineForm( FrameManager* frameManager, QWidget* parent = nullptr );
    ~TimelineForm();

public slots:
    void frameChanged( QImage changedFrame, int indexOfFrameChanged );

    void deleteExtraFrames( int frameCount );

signals:
    void frameIconClicked( int indexOfIconClicked );

    void deleteFrame( int indexOfFrameToDelete );

private:
    Ui::TimelineForm *ui;
};

#endif // TIMELINEFORM_H
