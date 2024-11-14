<<<<<<< HEAD
/* Assignment 8: Sprite Editor
 * CS 3505
 * togglebutton.h
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/12/24
 * This is the header file for the tool bar model class which handles each tool bar button differently.
 */
#ifndef TOOLBARMODEL_H
#define TOOLBARMODEL_H

#include <QObject>
#include <QWidget>
#include <spritecanvasmodel.h>
#include <colormanagementform.h>

class ToolBarModel : public QObject
{
    Q_OBJECT

public:

    ///
    /// \brief ToolBarModel This is the default constructor for tool bar model classs.
    /// \param parent This is not applicable set to null pointer.
    ///
    explicit ToolBarModel( QObject *parent = nullptr);

    ///
    /// \brief The Tool enum representing the name of the button.
    ///
    enum Tool{
        brush,
        erase,
        onionSkin,
        horizontalSymmetry,
        verticalSymmetry
    };

 signals:

    ///
    /// \brief mirrorInputsHorizontally emits a signal representing the button clicked and true.
    ///
    void mirrorInputsHorizontally( bool );

    ///
    /// \brief mirrorInputsVertically emits a signal representing the button clicked and true.
    ///
    void mirrorInputsVertically( bool );

    ///
    /// \brief displayOnionSkin emits a signal representing the button clicked and true.
    ///
    void displayOnionSkin( bool );

    ///
    /// \brief setEraseMode emits a signal if erase tool has been clicked.
    /// \param active true if erase tool has been clicked more recently than brush; false otherwise.
    ///
    void setEraseMode( bool active );

    ///
    /// \brief setBrushMode emits a signal if brush tool has been clicked.
    /// \param active true if brush tool has been clicked more recently than erase; false otherwise.
    ///
    void setBrushMode( bool active );

public slots:

    ///
    /// \brief buttonPressed The method for handling which button is pressend and emitting the approrpriate signal.
    /// \param tool The current tool being clicked in the tool bar.
    /// \param isPressed the toggle state of the tool being pressed in the tool bar.
    ///
    void buttonPressed(Tool tool, bool isPressed);

private:
    bool horizontalSymmetryEnabled = false;
    bool verticalSymmetryEnabled = false;
    bool onionSkinEnabled = false;
};

#endif // TOOLBARMODEL_H
=======

>>>>>>> proposedChangesByNate
