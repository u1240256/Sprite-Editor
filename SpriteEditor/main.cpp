/* Assignment 8: Sprite Editor
 * CS 3505
 * main.cpp
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/12/24
 */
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

    AnimationPreviewForm animationPreviewForm( &animationPreviewModel );
    ColorManagementForm colorManagementForm(&spriteCanvasModel);
    SpriteCanvasForm spriteCanvasForm( &spriteCanvasModel );
    TimelineForm timelineForm( &frameManager );

    ToolBarModel *toolBarModel = new ToolBarModel(&spriteCanvasModel , &colorManagementForm);
    ToolBarForm toolBarForm(&spriteCanvasModel , &colorManagementForm);

    MainWindow w(toolBarModel, &toolBarForm,
                 &spriteCanvasModel, &spriteCanvasForm,
                 &frameManager, &timelineForm,
                 &colorManagementModel, &colorManagementForm,
                 &animationPreviewModel, &animationPreviewForm);
    w.show();
    return a.exec();
}
