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


void ToolBarForm::deactivateOtherButtons( ToolBarModel::Tool activeTool )
{
    qDebug()<<"tool is disabled";
    if ( activeTool != ToolBarModel::brush ){ ui->brushToolButton->setStyleSheet("background-color: red; color: black;"); ui->brushToolButton->setChecked(false);}

    if ( activeTool != ToolBarModel::erase ){ ui->eraseToolButton->setStyleSheet("background-color: red; color: black;"); ui->eraseToolButton->setChecked(false);}

    if ( activeTool != ToolBarModel::onionSkin ){ onionSkinButton->setChecked(false);}

    if ( activeTool != ToolBarModel::horizontalSymmetry ){ horizontalSymmetryButton->setChecked( false );}

    if ( activeTool != ToolBarModel::verticalSymmetry ){ verticalSymmetryButton->setChecked( false );}
}


void ToolBarForm::onBrushToolButtonToggled( )
{
    emit buttonPressed( ToolBarModel::brush, true );
    deactivateOtherButtons(ToolBarModel::brush);
    ui->brushToolButton->setStyleSheet("background-color: lightblue; color: black;");
    ui->brushToolButton->setDisabled(true);
    ui->eraseToolButton->setEnabled(true);
}

void ToolBarForm::onEraseToolButtonToggled( )
{
    emit buttonPressed( ToolBarModel::erase, true );
    deactivateOtherButtons(ToolBarModel::erase);
    ui->eraseToolButton->setStyleSheet("background-color: lightblue; color: black;");
    ui->brushToolButton->setEnabled(true);
    ui->eraseToolButton->setDisabled(true);
}

void ToolBarForm::onOnionSkinButtonToggled( )
{
    emit buttonPressed( ToolBarModel::onionSkin, true );
    deactivateOtherButtons(ToolBarModel::onionSkin);
    ui->onionSkinButtonTool->setStyleSheet("background-color: lightblue; color: black;");
}

void ToolBarForm::onHorizontalSymmetryButtonToggled( )
{
    emit buttonPressed( ToolBarModel::horizontalSymmetry, true );
    deactivateOtherButtons(ToolBarModel::horizontalSymmetry);
    ui->horizontalSymmetryToolButton->setStyleSheet("background-color: lightblue; color: black;");
}

void ToolBarForm::onVerticalSymmetryButtonToggled( )
{
    emit buttonPressed( ToolBarModel::verticalSymmetry, true );
    deactivateOtherButtons(ToolBarModel::verticalSymmetry);
    ui->verticalSymmetryToolButton->setStyleSheet("background-color: lightblue; color: black;");
}
