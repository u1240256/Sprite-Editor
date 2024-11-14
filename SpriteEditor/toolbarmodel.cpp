
<<<<<<< HEAD
ToolBarModel::ToolBarModel(QObject *parent)
    : QObject{parent}
{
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
        onionSkinEnabled = !onionSkinEnabled;
        emit displayOnionSkin(onionSkinEnabled);
        break;

    case horizontalSymmetry:
        horizontalSymmetryEnabled = !horizontalSymmetryEnabled;
        emit mirrorInputsHorizontally(horizontalSymmetryEnabled);
        break;

    case verticalSymmetry:
        verticalSymmetryEnabled = !verticalSymmetryEnabled;
        emit mirrorInputsVertically(verticalSymmetryEnabled);
        break;
    }
}
=======
>>>>>>> proposedChangesByNate
