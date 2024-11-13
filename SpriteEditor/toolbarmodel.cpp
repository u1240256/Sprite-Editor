#include "toolbarmodel.h"
#include "toolbarform.h"
#include <QPushButton>
#include <QDebug>

ToolBarModel::ToolBarModel(QObject *parent)
    : QObject{parent}
{
}

void ToolBarModel::buttonPressed(Tool tool, bool isPressed)
{
    switch(tool){

    // change color whats currently toggled and have tool bar keep track of bools
    // grid of colors
    // stack
    case brush:
        emit setBrushMode( isPressed );
        break;

    case erase:
        emit setEraseMode( isPressed );
        break;

    case onionSkin:
        emit displayOnionSkin(  isPressed );
        break;

    case horizontalSymmetry:
        emit mirrorInputsHorizontally( isPressed );
        break;

    case verticalSymmetry:
        emit mirrorInputsVertically( isPressed );
        break;
    }
}
