/* Assignment 8: Sprite Editor
 * CS 3505
 * colormanagementmodel.cpp
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj, Nate Fierro
 * Start Date: 11/05/2024
 * End Date: 11/14/2024
 * Reviewed by: Bingying Wang
 */
#include "colormanagementmodel.h"

ColorManagementModel::ColorManagementModel( QObject* parent )
    : QObject{ parent }
{
    activeColor = QColor( 0 , 0 , 0 , 255 );
}

void ColorManagementModel::saveActiveColorToHistory(){
    colorHistory.push_back( activeColor );
    emit colorAddedToHistory( activeColor );
}

void ColorManagementModel::selectColorFromHistory( int colorIndex ){
    if( colorIndex >= colorHistory.size() || colorIndex < 0 ){
        return;
    }

    activeColor = colorHistory.at( colorIndex );
    emit sendActiveColor( activeColor );
}

void ColorManagementModel::getActiveColor(){
    emit sendActiveColor( activeColor );
}

void ColorManagementModel::updateCurrentRedValue( int newRedValue ){
    activeColor.setRed( newRedValue );
    emit sendActiveColor( activeColor );
}

void ColorManagementModel::updateCurrentBlueValue( int newBlueValue ){
    activeColor.setBlue( newBlueValue );
    emit sendActiveColor( activeColor );
}

void ColorManagementModel::updateCurrentGreenValue( int newGreenValue ){
    activeColor.setGreen( newGreenValue );
    emit sendActiveColor( activeColor );
}

void ColorManagementModel::updateCurrentAlphaValue( int newAlphaValue ){
    activeColor.setAlpha( newAlphaValue );
    emit sendActiveColor( activeColor );
}



