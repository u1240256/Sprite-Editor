#ifndef COLORMANAGEMENTFORM_H
#define COLORMANAGEMENTFORM_H

#include <QWidget>
#include <spritecanvasmodel.h>
#include "colormanagementmodel.h"

namespace Ui {
class ColorManagementForm;
}

class ColorManagementForm : public QWidget
{
    Q_OBJECT

public:
    explicit ColorManagementForm(ColorManagementModel* colorModel, QWidget* parent = nullptr );
    ~ColorManagementForm( );

signals:
    //void colorChanged( QColor color );
    void colorUpdated( QColor color );
    std::vector<QColor> getColorHistory();

private slots:
    void updateColor( );
    //void setColorHistory( std::vector<QColor> );


private:
    Ui::ColorManagementForm *ui;
    QColor activeColor;
};

#endif // COLORMANAGEMENTFORM_H
