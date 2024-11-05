#include "toolbarform.h"
#include "ui_toolbarform.h"

ToolBarForm::ToolBarForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ToolBarForm)
{
    ui->setupUi(this);
}

ToolBarForm::~ToolBarForm()
{
    delete ui;
}
