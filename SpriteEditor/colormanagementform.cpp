/* Assignment 8: Sprite Editor
 * CS 3505
 * colormanagementform.cpp
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj, Nate Fierro
 * Start Date: 11/05/2024
 * End Date: 11/14/2024
 * Reviewed by: Bingying Wang
 */
#include "colormanagementform.h"
#include "ui_colormanagementform.h"

ColorManagementForm::ColorManagementForm( ColorManagementModel* colorModel, QWidget* parent )
    : QWidget( parent )
    , ui( new Ui::ColorManagementForm )
{
    ui->setupUi( this );
    colorButtonLayout.setDirection( QBoxLayout::Direction::BottomToTop );
    ui->scrollAreaWidgetContents->setLayout( &colorButtonLayout );

    connect( ui->redSlider,
             &QSlider::valueChanged,
             colorModel,
             &ColorManagementModel::updateCurrentRedValue );
    connect( ui->greenSlider,
             &QSlider::valueChanged,
             colorModel,
             &ColorManagementModel::updateCurrentGreenValue );
    connect( ui->blueSlider,
             &QSlider::valueChanged,
             colorModel,
             &ColorManagementModel::updateCurrentBlueValue );
    connect( ui->alphaSlider,
             &QSlider::valueChanged,
             colorModel,
             &ColorManagementModel::updateCurrentAlphaValue );

    connect( this,
             &ColorManagementForm::colorButtonSelected,
             colorModel,
             &ColorManagementModel::selectColorFromHistory );
    connect( ui->saveButton,
             &QPushButton::clicked,
             colorModel,
             &ColorManagementModel::saveActiveColorToHistory );
    connect( colorModel,
             &ColorManagementModel::colorAddedToHistory,
             this,
             &ColorManagementForm::addColorButton );

    connect( colorModel,
             &ColorManagementModel::sendActiveColor,
             this,
             &ColorManagementForm::displayColor );
}

ColorManagementForm::~ColorManagementForm()
{
    delete ui;
    for( QPushButton* colorButton : colorButtons ){
        delete colorButton;
    }
}

void ColorManagementForm::addColorButton( QColor colorToDisplayOnButton ){
    QPushButton* newColorButton = new QPushButton();
    newColorButton->setStyleSheet( colorToStyle( colorToDisplayOnButton ) );

    colorButtons.push_back( newColorButton );
    int buttonIndex = colorButtons.size() - 1;
    connect( newColorButton,
             &QPushButton::clicked,
             this,
            [ this, buttonIndex ](){ emit colorButtonSelected( buttonIndex ); } );

    colorButtonLayout.addWidget( newColorButton );
}

void ColorManagementForm::displayColor( QColor colorToDisplay ){
    ui->currentColorFrame->setStyleSheet( colorToStyle( colorToDisplay ) );
}

QString ColorManagementForm::colorToStyle( QColor color ){
    QString colorStyle = QString( "background-color: rgba(%1, %2, %3, %4);" )
        .arg( color.red() )
        .arg( color.green() )
        .arg( color.blue() )
        .arg( color.alpha() );

    return colorStyle;
}

