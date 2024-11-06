#ifndef TIMELINEFORM_H
#define TIMELINEFORM_H

#include "framemanager.h"
#include <QWidget>

namespace Ui {
class TimelineForm;
}

class TimelineForm : public QWidget
{
    Q_OBJECT

public:
    explicit TimelineForm(FrameManager* frameManager, QWidget* parent = nullptr);
    ~TimelineForm();

private:
    Ui::TimelineForm *ui;
};

#endif // TIMELINEFORM_H
