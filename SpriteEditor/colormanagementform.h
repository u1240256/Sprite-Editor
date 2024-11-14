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

    ///
    /// \brief This emits a signal when the slider value changes
    /// \param color This sends the current values of the red, blue, green, alpha sliders.
    ///
    void colorUpdated( QColor color );

private slots:

    ///
    /// \brief updateColor This method handles when the slider's values change, sends the scaled values of ARGB to the canvas,
    ///  and uses those same values to update the preview.
    ///
    void updateColor( );

    ///
    /// \brief Adds the currently active color to the history list and updates the color buttons in the UI
    ///
    void setColorHistory( );

    ///
    /// \brief Loads a color from the color history and sets the ARGB sliders in the UI to match it
    /// \param The index of the color in the history to load
    ///
    void loadColorFromHistory( unsigned int index );

private:

    ///
    /// \brief ui Pointer to the ui element.
    ///
    Ui::ColorManagementForm *ui;

    ///
    /// \brief activeColor a global variable storing the value of the slider.
    ///
    QColor activeColor = QColor( 0, 0, 0, 255 );

    ///
    /// \brief vector that stores color history.
    ///
    std::vector< QColor > colorHistory;

    ///
    /// \brief Array of 99 QPushButton pointers representing color history buttons.
    ///
    std::array< QPushButton*, 99 > colorButtons;
};

#endif // COLORMANAGEMENTFORM_H
