#include "resizedialogue.h"
#include "ui_resizedialogue.h"

ResizeDialogue::ResizeDialogue(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::ResizeDialogue)
{
    ui->setupUi(this);

    QObject::connect(ui->buttonBox,
                     &QDialogButtonBox::accepted,
                     this,
                     [this] {startResize(ui->heightSpinBox->value());});
}

ResizeDialogue::~ResizeDialogue()
{
    delete ui;
}

void ResizeDialogue::startResize(int frameSize) {
    emit sendResize( frameSize );
}
