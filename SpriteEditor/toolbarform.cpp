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

    ui->brushToolButton->setStyleSheet("background-color: lightblue; color: black;");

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
        ui->brushToolButton->setStyleSheet("background-color: lightblue; color: black;");
        ui->eraseToolButton->setStyleSheet("background-color: red; color: black;");
    } else if (activeTool == ToolBarModel::erase) {
        ui->eraseToolButton->setStyleSheet("background-color: lightblue; color: black;");
        ui->brushToolButton->setStyleSheet("background-color: red; color: black;");
    }
}

void ToolBarForm::deactivateSymmetryAndOnionButtons(ToolBarModel::Tool activeTool) {
    if (activeTool == ToolBarModel::horizontalSymmetry) {
        ui->horizontalSymmetryToolButton->setStyleSheet("background-color: lightblue; color: black;");
        ui->verticalSymmetryToolButton->setStyleSheet("background-color: red; color: black;");
        ui->onionSkinButtonTool->setStyleSheet("background-color: red; color: black;");
    } else if (activeTool == ToolBarModel::verticalSymmetry) {
        ui->verticalSymmetryToolButton->setStyleSheet("background-color: lightblue; color: black;");
        ui->horizontalSymmetryToolButton->setStyleSheet("background-color: red; color: black;");
        ui->onionSkinButtonTool->setStyleSheet("background-color: red; color: black;");
    } else if (activeTool == ToolBarModel::onionSkin) {
        ui->onionSkinButtonTool->setStyleSheet("background-color: lightblue; color: black;");
        ui->horizontalSymmetryToolButton->setStyleSheet("background-color: red; color: black;");
        ui->verticalSymmetryToolButton->setStyleSheet("background-color: red; color: black;");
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
