#ifndef TOOLBARFORM_H
#define TOOLBARFORM_H

#include <QWidget>
#include <QPushButton>
#include "ToolbarModel.h"
#include "togglebutton.h"

namespace Ui {
class ToolBarForm;
}

class ToolBarForm : public QWidget
{
    Q_OBJECT

public:

    explicit ToolBarForm(SpriteCanvasModel *spriteCanvasModel, ColorManagementForm *colorForm, QWidget *parent = nullptr);

    ~ToolBarForm();

    void deactivateOtherButtons(ToolBarModel::Tool activeTool);

signals:

    void buttonPressed( ToolBarModel::Tool tool, bool isPressed );

private:

    Ui::ToolBarForm *ui;

    ToolBarModel *toolModel;

    ToggleButton *brushToolButton;

    ToggleButton *eraseToolButton;

    ToggleButton *onionSkinButton;

    ToggleButton *horizontalSymmetryButton;

    ToggleButton *verticalSymmetryButton;

private slots:

    void onBrushToolButtonToggled( );

    void onEraseToolButtonToggled( );

    void onOnionSkinButtonToggled( );

    void onHorizontalSymmetryButtonToggled( );

    void onVerticalSymmetryButtonToggled( );

    void onButtonToggled(ToolBarModel::Tool tool, bool checked);
};

#endif // TOOLBARFORM_H
