/* Assignment 8: Sprite Editor
 * CS 3505
 * toolbarform.cpp
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Start Date: 11/05/2024
 * End Date: 11/13/2024
 * Reviewed by: Nate Fierro
 */
#include "ToolBarForm.h"
#include "ui_toolbarform.h"

ToolBarForm::ToolBarForm( SpriteCanvasModel* spriteCanvasModel, ColorManagementModel* colorManagementModel, QWidget *parent)
    : QWidget( parent )
    , ui( new Ui::ToolBarForm )
{

    ui->setupUi( this );
    ui->brushToolButton->toggle();
    ui->brushToolButton->addSibling( ui->eraseToolButton );

    connect( ui->horizontalSymmetryToolButton,
             &ToggleButton::stateChanged,
             spriteCanvasModel,
             &SpriteCanvasModel::setHorizontalSymmetry );
    connect( ui->verticalSymmetryToolButton,
            &ToggleButton::stateChanged,
            spriteCanvasModel,
            &SpriteCanvasModel::setHorizontalSymmetry );
    connect( ui->onionSkinButtonTool,
            &ToggleButton::stateChanged,
            spriteCanvasModel,
            &SpriteCanvasModel::setOnionSkinState );
    connect( ui->brushToolButton,
             &ToggleButton::toggledOn,
             colorManagementModel,
             &ColorManagementModel::sendCurrentColor);
    connect( ui->brushToolButton,
            &ToggleButton::toggledOn,
            colorManagementModel,
            &ColorManagementModel::sendCurrentColor);
    connect( ui->eraseToolButton,
            &ToggleButton::toggledOn,
            this,
            [spriteCanvasModel](){ spriteCanvasModel->setBrushColor( QColor( 0,0,0,0 ) ); } );
}

ToolBarForm::~ToolBarForm()
{
    delete ui;
}
