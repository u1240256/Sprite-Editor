/* Assignment 8: Sprite Editor
 * CS 3505
 * framemanager.h
 * Authors:
 * Eden Parish, Isaac Koizumi
 * Start Date: 11/11/24
 * End Date: 11/12/24
 * Reviewed by: Munkh-Orgil Purevdorj
 */
#include "resizedialogue.h"
#include "ui_resizedialogue.h"

ResizeDialogue::ResizeDialogue( QWidget *parent )
    : QDialog( parent )
    , ui( new Ui::ResizeDialogue )
{
    ui->setupUi( this );

    QObject::connect( ui->buttonBox,
                     &QDialogButtonBox::accepted,
                     this,
                     [ this ] { emit sendResize( ui->heightSpinBox->value() ); });
}

ResizeDialogue::~ResizeDialogue()
{
    delete ui;
}
