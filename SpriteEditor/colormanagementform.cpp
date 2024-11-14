/* Assignment 8: Sprite Editor
 * CS 3505
 * colormanagementform.cpp
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Start Date: 11/05/2024
 * End Date: 11/13/2024
 * Reviewed by: Bingying Wang
 */
#include "colormanagementform.h"
#include "ui_colormanagementform.h"

ColorManagementForm::ColorManagementForm( ColorManagementModel* colorModel, QWidget* parent )
    : QWidget( parent )
    , ui( new Ui::ColorManagementForm )
{
    ui->setupUi( this );

    connect( ui->RedSlider,
             &QSlider::valueChanged,
             this,
             &ColorManagementForm::updateColor );

    connect( ui->GreenSlider,
             &QSlider::valueChanged,
             this,
             &ColorManagementForm::updateColor );

    connect( ui->BlueSlider,
             &QSlider::valueChanged,
             this,
             &ColorManagementForm::updateColor );

    connect( ui->AlphaSlider,
             &QSlider::valueChanged,
             this,
             &ColorManagementForm::updateColor );

    connect( this,
             &ColorManagementForm::colorUpdated,
             colorModel,
             &ColorManagementModel::setColor );

    connect( ui->SaveButton,
             &QPushButton::clicked,
             this,
             &ColorManagementForm::setColorHistory );

    for ( int i = 0; i < 99; i++ ) {
        colorButtons[ i ] = new QPushButton( ui->scrollAreaWidgetContents );
        colorButtons[ i ]->move( 0, i * 20 );
        colorButtons[ i ]->setMinimumWidth( 125 );
    }
    ui->scrollAreaWidgetContents->setMinimumHeight( 99 * 20 + 5 );


    for ( int i = 0; i < 99; ++i ) {
        connect( colorButtons[ i ],
                 &QPushButton::clicked,
                 this,
                 [ this, i ]() { loadColorFromHistory(i); } );
    }
}

ColorManagementForm::~ColorManagementForm()
{
    delete ui;
}

void ColorManagementForm::updateColor(){
    int red = ui->RedSlider->value();
    int green = ui->GreenSlider->value();
    int blue = ui->BlueSlider->value();
    int alpha = ui->AlphaSlider->value();

    // scales alpha to 1-10
    alpha = alpha * 25.5;
    QColor color( red, green, blue, alpha );
    activeColor = color;
    emit colorUpdated( color );

    QString colorStyle = QString( "background-color: rgba(%1, %2, %3, %4);" )
                             .arg( color.red() )
                             .arg( color.green() )
                             .arg( color.blue() )
                             .arg( color.alpha() );
    ui->CurrentColor->setStyleSheet( colorStyle );
}

void ColorManagementForm::setColorHistory( ){
    if ( colorHistory.size() == 99 ) {
        colorHistory.erase( colorHistory.begin() );  // Remove the oldest color if we have 5
    }
    colorHistory.push_back( activeColor );

    // Update the UI buttons with the saved colors
    for ( unsigned int i = 0; i < colorHistory.size(); ++i ) {
        QString colorStyle = QString( "background-color: rgba(%1, %2, %3, %4);" )
        .arg( colorHistory[ i ].red() )
            .arg( colorHistory[ i ].green() )
            .arg( colorHistory[ i ].blue() )
            .arg( colorHistory[ i ].alpha() );
        colorButtons[ i ]->setStyleSheet( colorStyle );
    }
}

void ColorManagementForm::loadColorFromHistory( unsigned int index ) {
    if ( index < colorHistory.size() ) {
        QColor color = colorHistory[ index ];
        ui->RedSlider->setValue( color.red() );
        ui->GreenSlider->setValue( color.green() );
        ui->BlueSlider->setValue( color.blue() );
        ui->AlphaSlider->setValue( color.alpha() / 2.55 );  // Adjusting for slider range
        updateColor();  // To reflect color change in the form
    }
}

