/* Assignment 8: Sprite Editor
 * CS 3505
 * toolbarform.cpp
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Start Date: 11/05/2024
 * End Date: 11/13/2024
 * Reviewed by: Nate Fierro
 */
#include "toolbarform.h"
#include "ui_toolbarform.h"

ToolBarForm::ToolBarForm(ToolBarModel* toolBarModel , QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ToolBarForm)
    , toolModel(toolBarModel)
{

    brushToolButton = new ToggleButton( this );

    eraseToolButton = new ToggleButton( this );

    onionSkinButton = new ToggleButton( this );

    horizontalSymmetryButton = new ToggleButton( this );

    verticalSymmetryButton = new ToggleButton( this );


    brushToolButton->setAssignedTool( ToolBarModel::brush );

    eraseToolButton->setAssignedTool( ToolBarModel::erase );

    onionSkinButton->setAssignedTool( ToolBarModel::onionSkin );

    horizontalSymmetryButton->setAssignedTool( ToolBarModel::horizontalSymmetry );

    verticalSymmetryButton->setAssignedTool( ToolBarModel::verticalSymmetry );

    ui->setupUi(this);

    ui->brushToolButton->setStyleSheet( selectedStyle );

    connect(this, &ToolBarForm::buttonPressed, toolModel, &ToolBarModel::buttonPressed);

    connect( ui->brushToolButton, &QPushButton::clicked, this, &ToolBarForm::onBrushToolButtonToggled );

    connect( ui->eraseToolButton, &QPushButton::clicked, this, &ToolBarForm::onEraseToolButtonToggled );

    connect( ui->onionSkinButtonTool, &QPushButton::clicked, this, &ToolBarForm::onOnionSkinButtonToggled);

    connect( ui->horizontalSymmetryToolButton, &QPushButton::clicked, this, &ToolBarForm::onHorizontalSymmetryButtonToggled );

    connect( ui->verticalSymmetryToolButton, &QPushButton::clicked, this, &ToolBarForm::onVerticalSymmetryButtonToggled );
}

ToolBarForm::~ToolBarForm()
{
    delete ui;
}


void ToolBarForm::deactivateBrushAndEraseButtons(ToolBarModel::Tool activeTool) {
    if (activeTool == ToolBarModel::brush) {
        ui->brushToolButton->setStyleSheet( selectedStyle );
        ui->eraseToolButton->setStyleSheet( deselectedStyle );
    } else if (activeTool == ToolBarModel::erase) {
        ui->eraseToolButton->setStyleSheet( selectedStyle );
        ui->brushToolButton->setStyleSheet( deselectedStyle );
    }
}

void ToolBarForm::deactivateSymmetryAndOnionButtons(ToolBarModel::Tool activeTool) {
    if (activeTool == ToolBarModel::horizontalSymmetry) {
        if ( ui->horizontalSymmetryToolButton->styleSheet() == selectedStyle ) {
            ui->horizontalSymmetryToolButton->setStyleSheet( deselectedStyle );
        }
        else {
            ui->horizontalSymmetryToolButton->setStyleSheet( selectedStyle );
        }

    } else if (activeTool == ToolBarModel::verticalSymmetry) {
        if ( ui->verticalSymmetryToolButton->styleSheet() == selectedStyle ) {
            ui->verticalSymmetryToolButton->setStyleSheet( deselectedStyle );
        }
        else {
            ui->verticalSymmetryToolButton->setStyleSheet( selectedStyle );
        }
    } else if (activeTool == ToolBarModel::onionSkin) {
        if ( ui->onionSkinButtonTool->styleSheet() == selectedStyle ) {
            ui->onionSkinButtonTool->setStyleSheet( deselectedStyle );
        }
        else {
            ui->onionSkinButtonTool->setStyleSheet( selectedStyle );
        }

    }
}

void ToolBarForm::onBrushToolButtonToggled() {
    emit buttonPressed(ToolBarModel::brush, true);
    deactivateBrushAndEraseButtons(ToolBarModel::brush);
}

void ToolBarForm::onEraseToolButtonToggled() {
    emit buttonPressed(ToolBarModel::erase, true);
    deactivateBrushAndEraseButtons(ToolBarModel::erase);
}

void ToolBarForm::onOnionSkinButtonToggled() {
    emit buttonPressed(ToolBarModel::onionSkin, true);
    deactivateSymmetryAndOnionButtons(ToolBarModel::onionSkin);
}

void ToolBarForm::onHorizontalSymmetryButtonToggled() {
    emit buttonPressed(ToolBarModel::horizontalSymmetry, true);
    deactivateSymmetryAndOnionButtons(ToolBarModel::horizontalSymmetry);
}

void ToolBarForm::onVerticalSymmetryButtonToggled() {
    emit buttonPressed(ToolBarModel::verticalSymmetry, true);
    deactivateSymmetryAndOnionButtons(ToolBarModel::verticalSymmetry);
}
