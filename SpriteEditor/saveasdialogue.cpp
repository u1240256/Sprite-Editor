#include "saveasdialogue.h"
#include "ui_saveasdialogue.h"

SaveAsDialogue::SaveAsDialogue(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::SaveAsDialogue)
{
    ui->setupUi(this);
}

SaveAsDialogue::~SaveAsDialogue()
{
    delete ui;
}
