/* Assignment 8: Sprite Editor
 * CS 3505
 * toolbarform.h
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/12/24
 * Reviewed by: Nate Fierro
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
    explicit ToolBarForm( SpriteCanvasModel* spriteCanvasModel, ColorManagementModel* colorManagementModel, QWidget* parent = nullptr );

    ~ToolBarForm();

private:
    Ui::ToolBarForm *ui;

};

#endif // TOOLBARFORM_H
