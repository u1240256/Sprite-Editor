/* Assignment 8: Sprite Editor
 * CS 3505
 * togglebutton.h
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/12/24
 * This is the header file for the tool bar form class which sets up the user interface for the tool bar and tool bar buttons.
 */
#ifndef TOOLBARFORM_H
#define TOOLBARFORM_H

#include "spritecanvasmodel.h"
#include "colormanagementmodel.h"
#include <QWidget>
#include <QPushButton>
#include <QString>

namespace Ui {
class ToolBarForm;
}

class ToolBarForm : public QWidget
{
    Q_OBJECT

public:
<<<<<<< HEAD

    ///
    /// \brief ToolBarForm This uses the default constructor to create a tool bar form object.
    /// \param parent This is not applicable set to null pointer.
    ///
    explicit ToolBarForm(ToolBarModel* toolBarModel, QWidget *parent = nullptr );
=======
    explicit ToolBarForm( SpriteCanvasModel* spriteCanvasModel, ColorManagementModel* colorManagementModel, QWidget* parent = nullptr );
>>>>>>> proposedChangesByNate

    ///
    /// \brief ~ToolBarForm This is the default destructor for tool bar form.
    ///
    ~ToolBarForm();

<<<<<<< HEAD
    ///
    /// \brief deactivateOtherButtons sets other buttons toggled to false if another button is enabled.
    /// \param activeTool The current tool activated.
    ///
    void deactivateSymmetryAndOnionButtons(ToolBarModel::Tool activeTool);

    ///
    /// \brief deactivateBrushAndEraseButtons sets other button toggled to false if another button is enabled.
    /// \param activeTool The current tool activated.
    ///
    void deactivateBrushAndEraseButtons(ToolBarModel::Tool activeTool);


signals:

    ///
    /// \brief buttonPressed This emits a signal representing the current button pressed and true.
    /// \param tool The current tool in tool bar being clicked.
    /// \param isPressed the button's toggle state.
    ///
    void buttonPressed( ToolBarModel::Tool tool, bool isPressed );

=======
>>>>>>> proposedChangesByNate
private:
    Ui::ToolBarForm *ui;

<<<<<<< HEAD
    ToolBarModel *toolModel;

    ToggleButton *brushToolButton;

    ToggleButton *eraseToolButton;

    ToggleButton *onionSkinButton;

    ToggleButton *horizontalSymmetryButton;

    ToggleButton *verticalSymmetryButton;

private slots:

    ///
    /// \brief onBrushToolButtonToggled Handles the logic when the brush tool button is clicked.
    ///
    void onBrushToolButtonToggled( );

    ///
    /// \brief onEraseToolButtonToggled Handles the logic when the erase tool button is clicked.
    ///
    void onEraseToolButtonToggled( );

    ///
    /// \brief onOnionSkinButtonToggled Handles the logic when the onion skin button is clicked.
    ///
    void onOnionSkinButtonToggled( );

    ///
    /// \brief onHorizontalSymmetryButtonToggled Handles the logic when the horizontal symmetry button is clicked.
    ///
    void onHorizontalSymmetryButtonToggled( );

    ///
    /// \brief onVerticalSymmetryButtonToggled Handles the logic when the vertical symmetry button is clicked.
    ///
    void onVerticalSymmetryButtonToggled( );

=======
>>>>>>> proposedChangesByNate
};

#endif // TOOLBARFORM_H
