#ifndef RESIZEDIALOGUE_H
#define RESIZEDIALOGUE_H

#include <QDialog>

namespace Ui {
class ResizeDialogue;
}

class ResizeDialogue : public QDialog
{
    Q_OBJECT

public:
    explicit ResizeDialogue(QWidget *parent = nullptr);
    ~ResizeDialogue();

private:
    Ui::ResizeDialogue *ui;

signals:
    void sendResize ( int frameSize );

public slots:
    void startResize( int frameSize );
};

#endif // RESIZEDIALOGUE_H
