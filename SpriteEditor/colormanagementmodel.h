/* Assignment 8: Sprite Editor
 * CS 3505
 * colormanagmentmodel.h
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj, Nate Fierro
 * Reviewed by: Bingying Wang
 * Start Date: 11/5/24
 * End Date: 11/14/24
 * This is the header file for the color management model which provides the implementation of the color management, sends the
 * scaled values from the sliders to the canvas (dependent on brush/erase) and updates the preview to match the current
 * scaled values of the ARGB sliders.
 */

#ifndef COLORMANAGEMENTMODEL_H
#define COLORMANAGEMENTMODEL_H

#include <QObject>
#include <QWidget>
#include <QVector>

class ColorManagementModel : public QObject
{
    Q_OBJECT
public:

    ///
    /// \brief ColorManagementModel - Creates a new ColorManagementModel object.
    /// \param parent - A parent widget for this ColorManagementModel
    ///
    explicit ColorManagementModel( QObject *parent = nullptr );

signals:
    ///
    /// \brief sendActiveColor - Sends the active
    ///        color to connected widgets. This is
    ///        sent when the active color changes
    ///        or when the getActiveColor slot is called.
    ///
    void sendActiveColor( QColor activeColor );

    ///
    /// \brief colorAddedToHistory - Notifies connected
    ///        widgets that a new color has been added to
    ///        the color history.
    ///
    void colorAddedToHistory( QColor color );

public slots:

    ///
    /// \brief updateCurrentRedValue - Updates the value of the
    ///        red channel on the active color.
    /// \param newRedValue - The new value of the red channel.
    ///
    void updateCurrentRedValue( int newRedValue );

    ///
    /// \brief updateCurrentBlueValue - Updates the value of the
    ///        blue channel on the active color.
    /// \param newBlueValue - The new value of the blue channel.
    ///
    void updateCurrentBlueValue( int newBlueValue );

    ///
    /// \brief updateCurrentGreenValue - Updates the value of the
    ///        green channel on the active color.
    /// \param newGreenValue - The new value of the green channel.
    ///
    void updateCurrentGreenValue( int newGreenValue );

    ///
    /// \brief updateCurrentAlphaValue - Updates the value of the
    ///        alpha channel on the active color.
    /// \param newAlphaValue - The new value of the alpha channel.
    ///
    void updateCurrentAlphaValue( int newAlphaValue );

    ///
    /// \brief saveActiveColorToHistory - Saves the active color
    ///        to the color history.
    ///
    void saveActiveColorToHistory();

    ///
    /// \brief selectColorFromHistory - Sets the active color to a color
    ///        from the color history.
    /// \param colorIndex - The position of the color in the color history.
    ///
    void selectColorFromHistory( int colorIndex );

    ///
    /// \brief getActiveColor - Sends the active color to connected widgets.
    ///
    void getActiveColor();

private:
    QColor activeColor;
    QVector<QColor> colorHistory;
};


#endif // COLORMANAGEMENTMODEL_H
