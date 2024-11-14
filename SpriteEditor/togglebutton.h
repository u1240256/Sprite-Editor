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
<<<<<<< HEAD

    ///
    /// \brief ToggleButton This is the default constructor for toggle button class
    /// \param parent this is not applicable and set to null pointer.
    ///
    explicit ToggleButton( QWidget *parent = nullptr );


    ///
    /// \brief setAssignedTool This assigns an enum type of Tool to match the functionality of the corresponding button.
    /// \param tool The enum name the button should be classified as.
    ///
    void setAssignedTool(ToolBarModel::Tool tool);

signals:

    ///
    /// \brief buttonPressed This signal emits the current tool being clicked in the user interface.
    /// \param tool The current tool being clicked on by the user.
    /// \param toggled sends a true value if the it's been clicked.
    ///
    void buttonPressed(ToolBarModel::Tool tool, bool toggled);

private slots:

    ///
    /// \brief isToggled When a tool bar button is clicked it retrives the matching tool and will send
    /// a signal containing the tool and its toggle state.
    /// \param checked The current toggle state of the tool clicked.
    ///
    void isToggled(bool checked);

private:

    ///
    /// \brief value a bool representing the toggle state of the tool bar buttons
    /// initalized to false.
    ///
    bool value;

    ///
    /// \brief assignedTool a variable to represent the current tool clicked.
    ///
    ToolBarModel::Tool assignedTool;
=======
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
>>>>>>> proposedChangesByNate
};

#endif // TOGGLEBUTTON_H
