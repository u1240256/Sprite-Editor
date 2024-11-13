#include "toolbarmodel.h"
#include "toolbarform.h"
#include <QPushButton>
#include <QDebug>

ToolBarModel::ToolBarModel(SpriteCanvasModel *model, ColorManagementForm *existingColorForm, QObject *parent)
    : QObject{parent}, canvasModel(model), colorForm(existingColorForm)
{
    //connect(this, &ToolBarModel::setBrushMode, canvasModel, &SpriteCanvasModel::setBrushMode);
    connect(this, &ToolBarModel::setEraseMode, colorForm, &ColorManagementForm::setEraseMode);
    connect(this, &ToolBarModel::displayOnionSkin, canvasModel, &SpriteCanvasModel::setOnionSkinState);
    connect(this, &ToolBarModel::mirrorInputsHorizontally, canvasModel, &SpriteCanvasModel::setHorizontalSymmetry);
    connect(this, &ToolBarModel::mirrorInputsVertically, canvasModel, &SpriteCanvasModel::setVerticalSymmetry);
    connect(this, &ToolBarModel::setBrushMode, colorForm, &ColorManagementForm::brushModeActivated);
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
