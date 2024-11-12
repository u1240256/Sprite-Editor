#include "toolbarmodel.h"
#include "toolbarform.h"
#include <QPushButton>
#include <QDebug>

ToolBarModel::ToolBarModel(SpriteCanvasModel *model, QObject *parent)
    : QObject{parent}, canvasModel(model)
{
    connect(this, &ToolBarModel::setBrushMode, canvasModel, &SpriteCanvasModel::setBrushMode);
    connect(this, &ToolBarModel::setEraseMode, canvasModel, &SpriteCanvasModel::setEraseMode);
    connect(this, &ToolBarModel::displayOnionSkin, canvasModel, &SpriteCanvasModel::setOnionSkinState);
    connect(this, &ToolBarModel::mirrorInputsHorizontally, canvasModel, &SpriteCanvasModel::setHorizontalSymmetry);
    connect(this, &ToolBarModel::mirrorInputsVertically, canvasModel, &SpriteCanvasModel::setVerticalSymmetry);
}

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
