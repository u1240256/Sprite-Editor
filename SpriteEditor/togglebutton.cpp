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
