#ifndef TOOLBARFORM_H
#define TOOLBARFORM_H

#include <QWidget>
#include <QPushButton>
#include "ToolbarModel.h"

namespace Ui {
class ToolBarForm;
}

class ToolBarForm : public QWidget
{
    Q_OBJECT

public:

    explicit ToolBarForm( QWidget *parent = nullptr );

    ~ToolBarForm();

signals:

    void buttonPressed( ToolBarModel::Tool tool, bool isPressed );

private:

    Ui::ToolBarForm *ui;

private slots:

    void onBrushToolButtonToggled( bool checked );

    void onEraseToolButtonToggled( bool checked );

    void onOnionSkinButtonToggled( bool checked );

    void onHorizontalSymmetryButtonToggled( bool checked );

    void onVerticalSymmetryButtonToggled( bool checked );
};

#endif // TOOLBARFORM_H
