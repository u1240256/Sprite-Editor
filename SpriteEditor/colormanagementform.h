/* Assignment 8: Sprite Editor
 * CS 3505
 * animationpreviewform.h
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Start Date: 11/05/2024
 * End Date: 11/13/2024
 *
 * Reviewd by: Bingying Wang
 */

#ifndef COLORMANAGEMENTFORM_H
#define COLORMANAGEMENTFORM_H

#include <QWidget>
#include <QPushButton>
#include <spritecanvasmodel.h>
#include "colormanagementmodel.h"

namespace Ui {
class ColorManagementForm;
}

class ColorManagementForm : public QWidget
{
    Q_OBJECT

public:
    explicit ColorManagementForm( ColorManagementModel* colorModel, QWidget* parent = nullptr );
    ~ColorManagementForm( );

signals:
    void colorUpdated( QColor color );
    std::vector< QColor > getColorHistory();

private slots:
    void updateColor( );
    void setColorHistory( );
    void loadColorFromHistory( unsigned int index );

private:
    Ui::ColorManagementForm *ui;
    QColor activeColor = QColor( 0, 0, 0, 255 );
    std::vector< QColor > colorHistory;
    std::array< QPushButton*, 5 > colorButtons;
};

#endif // COLORMANAGEMENTFORM_H
