#include "spritecanvasform.h"
#include "ui_spritecanvasform.h"

SpriteCanvasForm::SpriteCanvasForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::SpriteCanvasForm)
{
    ui->setupUi(this);
}

SpriteCanvasForm::~SpriteCanvasForm()
{
    delete ui;
}
