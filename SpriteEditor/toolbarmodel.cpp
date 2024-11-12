#include "toolbarmodel.h"
#include <QPushButton>

ToolBarModel::ToolBarModel(QObject *parent)
    : QObject{parent}
{}

void ToolBarModel::buttonPressed(Tool tool, bool isPressed)
{
    switch(tool){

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
