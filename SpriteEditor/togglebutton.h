/* Assignment 8: Sprite Editor
 * CS 3505
 * togglebutton.h
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/12/24
 * This is the header file for the toggle button class which handles user interactions with tool bar buttons
 * and accurately updates values and sends approrpriate signals.
 */
#ifndef TOGGLEBUTTON_H
#define TOGGLEBUTTON_H

#include <QObject>
#include <QPushButton>
#include <QWidget>

class ToggleButton : public QPushButton
{
    Q_OBJECT

public:
    explicit ToggleButton( QWidget* parent = nullptr );
    void addSibling( ToggleButton* newSibling );

signals:
    ///
    /// \brief stateChanged - signal to other models that this button was clicked.
    /// \param isActive - whether the button is currently active.
    ///
    void stateChanged( bool isActive );
    void toggledOn();

public slots:
    ///
    /// \brief toggle - toggles button on
    ///
    void toggle();

private slots:
    ///
    /// \brief toggleOff - toggles button off
    ///
    void toggleOff();

private:
    bool isActive;
    bool hasSibling;
    QString activeStyle = "QPushButton {border: 3px solid blue}";
    QString inactiveStyle = "QPushButton {border: 0px }";
};

#endif // TOGGLEBUTTON_H
