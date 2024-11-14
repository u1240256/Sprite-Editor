/* Assignment 8: Sprite Editor
 * CS 3505
 * toolbarform.cpp
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Start Date: 11/05/2024
 * End Date: 11/13/2024
 * Reviewed by: Nate Fierro
 */
#include "toolbarmodel.h"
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
        // Toggle onion skin state
        onionSkinEnabled = !onionSkinEnabled;
        emit displayOnionSkin(onionSkinEnabled);
        break;

    case horizontalSymmetry:
        // Toggle horizontal symmetry state
        horizontalSymmetryEnabled = !horizontalSymmetryEnabled;
        emit mirrorInputsHorizontally(horizontalSymmetryEnabled);
        break;

    case verticalSymmetry:
        // Toggle vertical symmetry state
        verticalSymmetryEnabled = !verticalSymmetryEnabled;
        emit mirrorInputsVertically(verticalSymmetryEnabled);
        break;
    }
}
