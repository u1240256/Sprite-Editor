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

    activeColor = QColor( 0 , 0 , 0 , 0);

}

void ColorManagementModel::setColor(QColor color){
    activeColor = color;
    emit changedColor(color);
}

void ColorManagementModel::brushModeActivated( bool isActivated){
    if(isActivated){
        emit changedColor(activeColor);
    }
}

void ColorManagementModel::setEraseMode( bool isActivated ){
    if(isActivated){
        QColor eraseColor = QColor(0 ,0 , 0 ,0 );
        emit changedColor(eraseColor);
    }
}

void ColorManagementModel::addColorToHistory(const QColor &color){

};
void ColorManagementModel::getColorHistory(){

};

