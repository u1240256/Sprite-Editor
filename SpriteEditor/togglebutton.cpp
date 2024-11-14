/* Assignment 8: Sprite Editor
 * CS 3505
 * togglebutton.cpp
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj, Nate Fierro
 * Start Date: 11/05/2024
 * End Date: 11/13/2024
 * Reviewed by: Nate Fierro
 */
#include "togglebutton.h"
#include <QMouseEvent>

ToggleButton::ToggleButton( QWidget* parent )
    : QPushButton( parent )
    , isActive( false )
    , hasSibling( false )
{
    connect( this,
             &ToggleButton::clicked,
             this,
             &ToggleButton::toggle);
}

void ToggleButton::toggle(){
    isActive = !isActive;

    if( isActive ){
        setStyleSheet( activeStyle );
        emit toggledOn();
        if( hasSibling ){
            setEnabled( false );
        }
    }
    else {
        setStyleSheet( inactiveStyle );
    }

    emit stateChanged( isActive );
}

void ToggleButton::toggleOff(){
    if( isActive ){
        toggle();
    }

    setEnabled( true );
}

void ToggleButton::addSibling( ToggleButton* newSibling ){
    hasSibling = true;

    connect( newSibling,
             &ToggleButton::toggledOn,
             this,
             &ToggleButton::toggleOff );
    connect( this,
             &ToggleButton::toggledOn,
             newSibling,
             &ToggleButton::toggleOff );

    newSibling->hasSibling = true;
}
