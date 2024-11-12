#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include "animationpreviewform.h"
#include "colormanagementform.h"
#include "timelineform.h"
#include "spritecanvasform.h"
#include "toolbarform.h"

#include "animationpreviewmodel.h"
#include "colormanagementmodel.h"
#include "spritecanvasmodel.h"
#include "framemanager.h"
#include "toolbarmodel.h"

#include "resizedialogue.h"
#include "saveasdialogue.h"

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
    MainWindow( ToolBarModel* toolBarModel, ToolBarForm* toolBarForm,
               SpriteCanvasModel* spriteCanvasModel, SpriteCanvasForm* spriteCanvasForm,
               FrameManager* frameManager, TimelineForm* timelineForm,
               ColorManagementModel* colorManagementModel, ColorManagementForm* colorManagementForm,
               AnimationPreviewModel* animationPreviewModel, AnimationPreviewForm* animationPreviewForm,
               QWidget* parent = nullptr );
    ~MainWindow();

signals:
    void loadFile();

    void saveFile();

    void exportProject();

public slots:
    void on_actionNew_triggered();

    void on_actionResize_triggered();

    void on_actionSave_As_triggered();

    void on_actionLoad_triggered();

    void on_actionSave_triggered();

    void on_actionExport_triggered();

    void changeWindowName( QString windowName );

private:
    Ui::MainWindow *ui;

    ToolBarModel* toolBarModel;
    ToolBarForm* toolBarForm;
    SpriteCanvasModel* spriteCanvasModel;
    SpriteCanvasForm* spriteCanvasForm;
    FrameManager* frameManager;
    TimelineForm* timelineForm;
    ColorManagementModel* colorManagementModel;
    ColorManagementForm* colorManagementForm;
    AnimationPreviewModel* animationPreviewModel;
    AnimationPreviewForm* animationPreviewForm;

    ResizeDialogue resizeDialogue;
    SaveAsDialogue saveAsDialogue;
};
#endif // MAINWINDOW_H
