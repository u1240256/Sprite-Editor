#ifndef COLORMANAGEMENTFORM_H
#define COLORMANAGEMENTFORM_H

#include <QWidget>
#include <spritecanvasmodel.h>

namespace Ui {
class ColorManagementForm;
}

class ColorManagementForm : public QWidget
{
    Q_OBJECT

public:
    explicit ColorManagementForm( SpriteCanvasModel *canvasModel , QWidget* parent = nullptr );
    ~ColorManagementForm( );

signals:
    void colorChanged( QColor color );
    std::vector<QColor> getColorHistory();

private slots:
    void updateColor( );
    //void setColorHistory( std::vector<QColor> );

private:
    Ui::ColorManagementForm *ui;
};

#endif // COLORMANAGEMENTFORM_H
