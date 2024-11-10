#include "toolbarmodel.h"
#include <QPushButton>

ToolBarModel::ToolBarModel(QObject *parent)
    : QObject{parent}
{}

void ToolBarModel::buttonPressed(Tool tool, bool isPressed)
{
    switch(tool){
        case brush:
            break;
        case erase:
            break;
        case onionSkin:
            emit displayOnionSkin(isPressed);
            break;
        case horizontalSymmetry:
            emit mirrorInputsHorizontally(isPressed);
            break;
        case verticalSymmetry:
            emit mirrorInputsVertically(isPressed);
            break;
    }
}
//void ToolBarModel::buttonPressed(Tool tool, bool isPressed) {}
