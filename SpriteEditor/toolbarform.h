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
    ///
    /// \brief ToolBarForm - Creates a new ToolBarForm object.
    /// \param spriteCanvasModel - A sprite canvas model to associate with this toolbar form.
    /// \param colorManagementModel - A color management model to associate with this toolbar form.
    /// \param parent - A parent widget for this ToolBarForm.
    ///
    explicit ToolBarForm( SpriteCanvasModel* spriteCanvasModel, ColorManagementModel* colorManagementModel, QWidget* parent = nullptr );

    ///
    /// \brief ~ToolBarForm This is the default destructor for tool bar form.
    ///
    ~ToolBarForm();

private:
    Ui::ToolBarForm *ui;

};

#endif // TOOLBARFORM_H
