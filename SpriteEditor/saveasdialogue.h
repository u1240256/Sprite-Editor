#ifndef SAVEASDIALOGUE_H
#define SAVEASDIALOGUE_H

#include <QDialog>

namespace Ui {
class SaveAsDialogue;
}

class SaveAsDialogue : public QDialog
{
    Q_OBJECT

public:
    explicit SaveAsDialogue(QWidget *parent = nullptr);
    ~SaveAsDialogue();

signals:

    void saveAs( QString fileName );

public slots:
    void startSaveAs( QString fileName );

private:
    Ui::SaveAsDialogue *ui;
};

#endif // SAVEASDIALOGUE_H
