/* Assignment 8: Sprite Editor
 * CS 3505
 * saveasdialogue.h
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/11/24
 * End Date: 11/12/24
 */
#include "saveasdialogue.h"
#include "ui_saveasdialogue.h"

SaveAsDialogue::SaveAsDialogue( QWidget *parent )
    : QDialog( parent )
    , ui( new Ui::SaveAsDialogue )
{
    ui->setupUi( this );

    QObject::connect( ui->buttonBox,
                     &QDialogButtonBox::accepted,
                     this,
                     [ this ] { emit saveAs( ui->fileNameLineEdit->text() + ".json"); });
}

SaveAsDialogue::~SaveAsDialogue()
{
    delete ui;
}
