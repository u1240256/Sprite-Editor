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
    explicit ColorManagementModel(QObject *parent = nullptr);

    ///
    /// \brief activeColor a global variable stores Color.
    ///
    QColor activeColor;

signals:

    ///
    /// \brief changedColor This signal is emitted when the active color is changed.
    /// \param color The new color that has been set as active.
    ///
    void changedColor(QColor color);

public slots:
<<<<<<< HEAD

    ///
    /// \brief setColor Sets the active color and notifies other components.
    /// \param color The color to set as active.
    ///
    void setColor(QColor color);

    ///
    /// \brief brushModeActivated Activates brush mode and sends the active color.
    /// \param isActivated Boolean flag indicating whether brush mode is activated.
    ///
    void brushModeActivated( bool isActivated );

    ///
    /// \brief setEraseMode Activates erase mode and sends a transparent color for erasing.
    /// \param isActivated Boolean flag indicating whether erase mode is activated.
    ///
    void setEraseMode( bool isActivated );
=======
    void addColorToHistory( QColor color );
    void setColor( QColor color );
    void sendCurrentColor();
>>>>>>> proposedChangesByNate

private:
   // QColor selectedColor;   // Selected color (not used in the current code)
};


#endif // COLORMANAGEMENTMODEL_H
