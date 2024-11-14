/* Assignment 8: Sprite Editor
 * CS 3505
 * togglebutton.h
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/12/24
 * Reviewed by: Nate Fierro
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
    void stateChanged( bool isActive );
    void toggledOn();

public slots:
    void toggle();

private slots:
    void toggleOff();

private:
    bool isActive;
    bool hasSibling;
    QString activeStyle = "QPushButton {border: 3px solid blue}";
    QString inactiveStyle = "QPushButton {border: 0px }";
};

#endif // TOGGLEBUTTON_H
