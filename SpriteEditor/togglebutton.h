/* Assignment 8: Sprite Editor
 * CS 3505
 * togglebutton.h
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/14/24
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
    ///
    /// \brief ToggleButton - Creates a new ToggleButton object.
    /// \param parent - The parent widget of this toggle button.
    ///
    explicit ToggleButton( QWidget* parent = nullptr );

    ///
    /// \brief addSibling - Registers a sibling toggle button
    ///        to this toggle button. Also registers this toggle
    ///        button as a sibling to the given toggle button.
    ///        If a toggle button has siblings, only one of the
    ///        siblings can be active at a time, and the active sibling
    ///        won't be toggled off until another sibling is toggled on.
    /// \param newSibling - A toggle button to register as a sibling to
    ///        this toggle button. This toggle button will also be registered
    ///        as a sibling to newSibling.
    ///
    void addSibling( ToggleButton* newSibling );

signals:
    ///
    /// \brief stateChanged - signal to other models that this button was clicked.
    /// \param isActive - whether the button is currently active.
    ///
    void stateChanged( bool isActive );

    ///
    /// \brief toggledOn - Notifes connected widgets that this toggle button
    ///        was toggled on.
    ///
    void toggledOn();

public slots:
    ///
    /// \brief toggle - switches the state of this toggle button
    ///        (i.e. toggles it on/off).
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
