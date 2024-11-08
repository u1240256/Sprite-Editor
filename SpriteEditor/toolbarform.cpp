#include "toolbarform.h"
#include "ui_toolbarform.h"

ToolBarForm::ToolBarForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ToolBarForm)
{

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

void ToolBarForm::onBrushToolButtonToggled( bool checked ) {
    emit buttonPressed( ToolBarModel::brush, checked );
}

void ToolBarForm::onEraseToolButtonToggled( bool checked ) {
    emit buttonPressed( ToolBarModel::erase, checked );
}

void ToolBarForm::onOnionSkinButtonToggled( bool checked ) {
    emit buttonPressed( ToolBarModel::onionSkin, checked );
}

void ToolBarForm::onHorizontalSymmetryButtonToggled( bool checked ) {
    emit buttonPressed( ToolBarModel::horizontalSymmetry, checked );
}

void ToolBarForm::onVerticalSymmetryButtonToggled( bool checked ) {
    emit buttonPressed( ToolBarModel::verticalSymmetry, checked );
}
