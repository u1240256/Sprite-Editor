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
    void sendActiveColor( QColor activeColor );
    void colorAddedToHistory( QColor color );

public slots:
    void updateCurrentRedValue( int newRedValue );
    void updateCurrentBlueValue( int newBlueValue );
    void updateCurrentGreenValue( int newGreenValue );
    void updateCurrentAlphaValue( int newAlphaValue );
    void saveActiveColorToHistory();
    void selectColorFromHistory( int colorIndex );
    void getActiveColor();

private:
    QColor activeColor;
    QVector<QColor> colorHistory;
};


#endif // COLORMANAGEMENTMODEL_H
