/* Assignment 8: Sprite Editor
 * CS 3505
 * resizedialogue.h
 * Authors:
 * Eden Parish
 * Start Date: 11/10/24
 * End Date: 11/12/24
 * Reviewed by: Munkh-Orgil Purevdorj
 */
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
    explicit ResizeDialogue( QWidget *parent = nullptr );
    ~ResizeDialogue();

private:
    Ui::ResizeDialogue *ui;

signals:
    ///
    /// \brief sendResize - Signals that the frames need to be resized to frameSize length and width.
    /// \param frameSize - Length and width to resize frames to.
    ///
    void sendResize ( int frameSize );
};

#endif // RESIZEDIALOGUE_H
