/* Assignment 8: Sprite Editor
 * CS 3505
 * toolbarmodel.h
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/12/24
 * Reviewed by: Nate Fierro
 */
#ifndef TOOLBARMODEL_H
#define TOOLBARMODEL_H

#include <QObject>
#include <QWidget>
#include <spritecanvasmodel.h>
#include <colormanagementform.h>

class ToolBarModel : public QObject
{
    Q_OBJECT

public:

    explicit ToolBarModel( QObject *parent = nullptr);

    enum Tool{
        brush,
        erase,
        onionSkin,
        horizontalSymmetry,
        verticalSymmetry
    };

 signals:

    void mirrorInputsHorizontally( bool );

    void mirrorInputsVertically( bool );

    void displayOnionSkin( bool );

    void setEraseMode( bool active );

    void setBrushMode( bool active );

public slots:

    void buttonPressed(Tool tool, bool isPressed);

private:
    bool horizontalSymmetryEnabled = false;
    bool verticalSymmetryEnabled = false;
    bool onionSkinEnabled = false;
};

#endif // TOOLBARMODEL_H
