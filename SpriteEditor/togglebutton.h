/* Assignment 8: Sprite Editor
 * CS 3505
 * togglebutton.h
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/12/24
 * Reviewed by: Nate Fierro
 */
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
