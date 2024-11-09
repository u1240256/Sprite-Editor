#include "colormanagementform.h"
#include "ui_colormanagementform.h"

ColorManagementForm::ColorManagementForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ColorManagementForm)
{
    ui->setupUi(this);
}

ColorManagementForm::~ColorManagementForm()
{
    delete ui;
}

void ColorManagementForm::on_AlphaSlider_actionTriggered(int action)
{

}

