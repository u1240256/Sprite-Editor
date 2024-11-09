#ifndef TOGGLEBUTTON_H
#define TOGGLEBUTTON_H

#include <QObject>
#include <QPushButton>
#include <QWidget>
#include <toolbarmodel.h>


class ToggleButton : public QPushButton
{
    Q_OBJECT

public:
    explicit ToggleButton( QWidget *parent = nullptr );
    void setAssignedTool(ToolBarModel::Tool tool);

signals:
    void buttonPressed(ToolBarModel::Tool tool, bool toggled);

private slots:
    void isToggled(bool checked);

private:
    bool value;
    ToolBarModel::Tool assignedTool;
};

#endif // TOGGLEBUTTON_H
