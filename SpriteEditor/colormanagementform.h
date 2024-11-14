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
    explicit ColorManagementForm(ColorManagementModel* colorModel, QWidget* parent = nullptr );
    ~ColorManagementForm( );

signals:
    void colorUpdated( QColor color );
    std::vector<QColor> getColorHistory();

private slots:
    void updateColor( );
    void setColorHistory( );
    void loadColorFromHistory(unsigned int index);

private:
    Ui::ColorManagementForm *ui;
    QColor activeColor = QColor( 0, 0, 0, 255 );
    std::vector<QColor> colorHistory;
    std::array<QPushButton*, 5> colorButtons;
};

#endif // COLORMANAGEMENTFORM_H
