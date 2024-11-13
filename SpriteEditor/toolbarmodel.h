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

    explicit ToolBarModel(SpriteCanvasModel *canvasModel, ColorManagementForm *existingColorForm, QObject *parent = nullptr);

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

    void setSelectedColor( QColor Color );

    void setEraseMode( bool active );

    void setBrushMode( bool active );

public slots:

    void buttonPressed(Tool tool, bool isPressed);

private:
    SpriteCanvasModel *canvasModel;
    ColorManagementForm *colorForm;
};

#endif // TOOLBARMODEL_H
