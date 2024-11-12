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
                     [ this ] { startSaveAs( ui->fileNameLineEdit->text() ); });
}

SaveAsDialogue::~SaveAsDialogue()
{
    delete ui;
}

void SaveAsDialogue::startSaveAs( QString fileName ) {
    emit saveAs( fileName + ".json" );
}
