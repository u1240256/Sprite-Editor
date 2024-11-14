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

    explicit ToolBarForm(ToolBarModel* toolBarModel, QWidget *parent = nullptr );

    ~ToolBarForm();

    void deactivateSymmetryAndOnionButtons(ToolBarModel::Tool activeTool);

    void deactivateBrushAndEraseButtons(ToolBarModel::Tool activeTool);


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

};

#endif // TOOLBARFORM_H
