/* Assignment 8: Sprite Editor
 * CS 3505
 * saveasdialogue.h
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/11/24
 * End Date: 11/12/24
 */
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
    ///
    /// \brief saveAs - Signals to frame manager to save the project with a given file name.
    /// \param fileName - File name to save the project with.
    ///
    void saveAs( QString fileName );

private:
    Ui::SaveAsDialogue *ui;
};

#endif // SAVEASDIALOGUE_H
