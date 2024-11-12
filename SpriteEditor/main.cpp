#include "mainwindow.h"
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

#include <QApplication>

int main( int argc, char *argv[] )
{
    QApplication a( argc, argv );

    AnimationPreviewModel animationPreviewModel;
    ColorManagementModel colorManagementModel;
    SpriteCanvasModel spriteCanvasModel;
    FrameManager frameManager;
    ToolBarModel *toolBarModel = new ToolBarModel(&spriteCanvasModel);

    AnimationPreviewForm animationPreviewForm( &animationPreviewModel );
    ColorManagementForm colorManagementForm(&spriteCanvasModel);
    SpriteCanvasForm spriteCanvasForm( &spriteCanvasModel );
    TimelineForm timelineForm( &frameManager );
    ToolBarForm toolBarForm(&spriteCanvasModel);

    MainWindow w(toolBarModel, &toolBarForm,
                 &spriteCanvasModel, &spriteCanvasForm,
                 &frameManager, &timelineForm,
                 &colorManagementModel, &colorManagementForm,
                 &animationPreviewModel, &animationPreviewForm);
    w.show();
    return a.exec();
}
