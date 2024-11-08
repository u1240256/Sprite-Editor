#include "togglebutton.h"
#include <QMouseEvent>

ToggleButton::ToggleButton(Tool tool, QWidget *parent)
    :QPushButton(parent) , value(false), toolType(tool){

}

bool ToggleButton::isToggled() const {
    return value;
}

void ToggleButton::mousePressEvent(QMouseEvent *event) {
    // Call the base class implementation
    QPushButton::mousePressEvent(event);

    value = !value;

    emit buttonPressed(toolType, value);
}
