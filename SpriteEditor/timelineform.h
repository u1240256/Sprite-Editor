#ifndef TIMELINEFORM_H
#define TIMELINEFORM_H

#include "framemanager.h"
#include <QWidget>
#include <QVector>
#include <QImage>

namespace Ui {
class TimelineForm;
}

class TimelineForm : public QWidget
{
    Q_OBJECT
    QVector<QImage> frameIcons;

public:
    explicit TimelineForm( FrameManager* frameManager, QWidget* parent = nullptr );
    ~TimelineForm();

public slots:

    void frameChanged( int indexOfFrameChanged );

private:
    Ui::TimelineForm *ui;
};

#endif // TIMELINEFORM_H
