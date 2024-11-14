/* Assignment 8: Sprite Editor
 * CS 3505
 * colormanagmentmodel.h
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Reviewed by: Bingying Wang
 * Start Date: 11/5/24
 * End Date: 11/12/24
 * This is the header file for the color management model which provides the implementation of the color management, sends the
 * scaled values from the sliders to the canvas (dependent on brush/erase) and updates the preview to match the current
 * scaled values of the ARGB sliders.
 */

#ifndef COLORMANAGEMENTMODEL_H
#define COLORMANAGEMENTMODEL_H

#include <QObject>
#include <QWidget>

class ColorManagementModel : public QObject
{
    Q_OBJECT
public:

    ///
    /// \brief ColorManagementModel This uses the default constructor for a color management model.
    /// \param parent This is not applicable and is set to a null pointer.
    ///
    explicit ColorManagementModel( QObject *parent = nullptr );

    ///
    /// \brief activeColor a global variable stores Color.
    ///
    QColor activeColor;

signals:

    ///
    /// \brief changedColor This signal is emitted when the active color is changed.
    /// \param color The new color that has been set as active.
    ///
    void changedColor( QColor color );

public slots:
    ///
    /// \brief setColor - Sets the active color
    /// \param color - A color to set the active color to
    ///
    void setColor( QColor color );

    ///
    /// \brief sendCurrentColor - Sends the active color
    ///        to a connected sprite canvas model.
    ///
    void sendCurrentColor();
};


#endif // COLORMANAGEMENTMODEL_H
