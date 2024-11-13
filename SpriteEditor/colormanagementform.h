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

public slots:
    void brushModeActivated( bool isActivated );
    void setEraseMode( bool isActivated );

private:
    Ui::ColorManagementForm *ui;
    QColor activeColor;
};

#endif // COLORMANAGEMENTFORM_H
