#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include "animationpreviewform.h"
#include "colormanagementform.h"
#include "timelineform.h"
#include "spritecanvasform.h"
#include "toolbarform.h"
#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(ToolBarForm* toolBarForm, SpriteCanvasForm* spriteCanvasForm, TimelineForm* timelineForm, ColorManagementForm* colorManagementForm, AnimationPreviewForm* animationPreviewForm, QWidget* parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
