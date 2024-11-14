/* Assignment 8: Sprite Editor
 * CS 3505
 * colormanagmentform.h
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Reviewed by: Bingying Wang
 * Start Date: 11/5/24
 * End Date: 11/12/24
 * This header file defines the ColorManagementForm class, which manages color
 * settings and interactions for the sprite editor. The form enables users to
 * adjust ARGB (Alpha, Red, Green, Blue) values using sliders and applies
 * these color settings to the canvas for drawing or erasing. If the user
 * wishes to save colros they can save up to 5 before the oldest one gets replaced.
 */

#ifndef COLORMANAGEMENTFORM_H
#define COLORMANAGEMENTFORM_H

#include "spritecanvasmodel.h"
#include "colormanagementmodel.h"
#include <QWidget>
#include <QPushButton>
#include <QVBoxLayout>
#include <QVector>


namespace Ui {
class ColorManagementForm;
}

class ColorManagementForm : public QWidget
{
    Q_OBJECT

public:
    ///
    /// \brief ColorManagementForm This is the constructor for the color managment form object
    /// and just uses the default constructor.
    /// \param parent Not applicable in this case set to null.
    ///
    explicit ColorManagementForm( ColorManagementModel* colorModel, QWidget* parent = nullptr );

    ///
    /// \brief ~ColorManagementForm This is the destructor for the color managment form object.
    ///
    ~ColorManagementForm( );

signals:
    void colorButtonSelected( int indexOfColorButton );

private slots:

    void displayColor( QColor colorToDisplay );
    void addColorButton( QColor colorToDisplayOnButton );

private:

    ///
    /// \brief ui Pointer to the ui element.
    ///
    Ui::ColorManagementForm *ui;
    QVBoxLayout colorButtonLayout;
    QVector< QPushButton* > colorButtons;
    QString colorToStyle( QColor color );
};

#endif // COLORMANAGEMENTFORM_H
