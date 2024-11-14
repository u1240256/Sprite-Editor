/* Assignment 8: Sprite Editor
 * CS 3505
 * colormanagmentform.h
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj, Nate Fierro
 * Reviewed by: Bingying Wang
 * Start Date: 11/5/24
 * End Date: 11/14/24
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
    /// \brief ColorManagementForm - Creates a new ColorMangagementForm object.
    /// \param parent - A parent widget for this ColorMangagementForm.
    ///
    explicit ColorManagementForm( ColorManagementModel* colorModel, QWidget* parent = nullptr );

    ///
    /// \brief ~ColorManagementForm - Frees allocated resources associated with
    ///        this ColorMangagementForm
    ///
    ~ColorManagementForm( );

signals:
    ///
    /// \brief colorButtonSelected - Notifes a connected ColorManagementModel that
    ///        a color button has been clicked.
    /// \param indexOfColorButton - The position of the color button that has been
    ///        clicked, relative to other color buttons.
    ///
    void colorButtonSelected( int indexOfColorButton );

private slots:

    ///
    /// \brief displayColor - Displays a color to the user.
    /// \param colorToDisplay - The color to be displayed.
    ///
    void displayColor( QColor colorToDisplay );

    ///
    /// \brief addColorButton - Adds a new, colored button to the
    ///        dynamic and scrollable color history section on this widget.
    /// \param colorToDisplayOnButton - The color to display
    ///        on the new color button.
    ///
    void addColorButton( QColor colorToDisplayOnButton );

private:

    Ui::ColorManagementForm *ui;

    QVBoxLayout colorButtonLayout;

    QVector< QPushButton* > colorButtons;

    ///
    /// \brief colorToStyle - Converts a QColor to a background-color stylesheet
    /// \param color - The QColor to convert to a stylesheet
    /// \return A QString containing the background-color stylesheet
    ///
    QString colorToStyle( QColor color );
};

#endif // COLORMANAGEMENTFORM_H
