/* Assignment 8: Sprite Editor
 * CS 3505
 * colormanagementmodel.cpp
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Start Date: 11/05/2024
 * End Date: 11/13/2024
 * Reviewed by: Bingying Wang
 */
#include "colormanagementmodel.h"

ColorManagementModel::ColorManagementModel(QObject *parent)
    : QObject{parent}
{

<<<<<<< HEAD
<<<<<<< HEAD
    activeColor = QColor( 0 , 0 , 0 , 255);
=======
    activeColor = QColor( 0 , 0 , 0 , 255 );
>>>>>>> proposedChangesByNate
=======
    activeColor = QColor( 0 , 0 , 0 , 0);
>>>>>>> parent of 01e1755 (Color model starts with correct initial color now)

}

void ColorManagementModel::setColor(QColor color){
    activeColor = color;
    emit changedColor(color);
}

void ColorManagementModel::sendCurrentColor(){
    emit changedColor(activeColor);
}

void ColorManagementModel::addColorToHistory(QColor color){

}

<<<<<<< HEAD

=======
>>>>>>> proposedChangesByNate
