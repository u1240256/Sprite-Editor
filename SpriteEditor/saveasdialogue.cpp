#include "saveasdialogue.h"
#include "ui_saveasdialogue.h"

SaveAsDialogue::SaveAsDialogue(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::SaveAsDialogue)
{
    ui->setupUi(this);

    QObject::connect(ui->buttonBox,
                     &QDialogButtonBox::accepted,
                     this,
                     [ this ] { emit saveAs( ui->fileNameLineEdit->text() + ".json"); });
}

SaveAsDialogue::~SaveAsDialogue()
{
    delete ui;
}
