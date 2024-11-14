/* Assignment 8: Sprite Editor
 * CS 3505
 * togglebutton.cpp
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Start Date: 11/05/2024
 * End Date: 11/13/2024
 * Reviewed by: Nate Fierro
 */
#include "togglebutton.h"
#include <QMouseEvent>

ToggleButton::ToggleButton(QWidget *parent)
    :QPushButton(parent) , value(false){
    connect(this, &QPushButton::toggled, this, &ToggleButton::isToggled);
}

void ToggleButton::setAssignedTool(ToolBarModel::Tool tool) {
    assignedTool = tool;
}

void ToggleButton::isToggled(bool checked){
    emit buttonPressed(assignedTool, !checked);
}
