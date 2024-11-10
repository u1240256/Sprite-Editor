#include "toolbarform.h"
#include "ui_toolbarform.h"

ToolBarForm::ToolBarForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ToolBarForm)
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

    connect( ui->brushToolButton, &QPushButton::toggled, this, &ToolBarForm::onBrushToolButtonToggled );

    connect( ui->eraseToolButton, &QPushButton::toggled, this, &ToolBarForm::onEraseToolButtonToggled );

    connect( ui->onionSkinButtonTool, &QPushButton::toggled, this, &ToolBarForm::onOnionSkinButtonToggled);

    connect( ui->horizontalSymmetryToolButton, &QPushButton::toggled, this, &ToolBarForm::onHorizontalSymmetryButtonToggled );

    connect( ui->verticalSymmetryToolButton, &QPushButton::toggled, this, &ToolBarForm::onVerticalSymmetryButtonToggled );
}

ToolBarForm::~ToolBarForm()
{
    delete ui;
}

void ToolBarForm::onButtonToggled( ToolBarModel::Tool tool, bool checked )
{
    if ( checked ) {
        deactivateOtherButtons( tool );
    }

    emit buttonPressed( tool, checked );
}

void ToolBarForm::deactivateOtherButtons( ToolBarModel::Tool activeTool )
{
    if ( activeTool != ToolBarModel::brush ){ brushToolButton->setChecked( false );}

    if ( activeTool != ToolBarModel::erase ){ eraseToolButton->setChecked( false );}

    if ( activeTool != ToolBarModel::onionSkin ){ onionSkinButton->setChecked( false );}

    if ( activeTool != ToolBarModel::horizontalSymmetry ){ horizontalSymmetryButton->setChecked( false );}

    if ( activeTool != ToolBarModel::verticalSymmetry ){ verticalSymmetryButton->setChecked( false );}
}


void ToolBarForm::onBrushToolButtonToggled( bool checked )
{
    emit buttonPressed( ToolBarModel::brush, checked );
}

void ToolBarForm::onEraseToolButtonToggled( bool checked )
{
    emit buttonPressed( ToolBarModel::erase, checked );
}

void ToolBarForm::onOnionSkinButtonToggled( bool checked )
{
    emit buttonPressed( ToolBarModel::onionSkin, checked );
}

void ToolBarForm::onHorizontalSymmetryButtonToggled( bool checked )
{
    emit buttonPressed( ToolBarModel::horizontalSymmetry, checked );
}

void ToolBarForm::onVerticalSymmetryButtonToggled( bool checked )
{
    emit buttonPressed( ToolBarModel::verticalSymmetry, checked );
}
