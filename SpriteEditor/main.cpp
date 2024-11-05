#include "mainwindow.h"
#include "animationpreviewform.h"
#include "colormanagementform.h"
#include "timelineform.h"
#include "spritecanvasform.h"
#include "toolbarform.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    AnimationPreviewForm animationPreviewForm;
    ColorManagementForm colorManagementForm;
    SpriteCanvasForm spriteCanvasForm;
    ToolBarForm toolBarForm;
    TimelineForm timelineForm;
    MainWindow w(&toolBarForm, &spriteCanvasForm, &timelineForm, &colorManagementForm, &animationPreviewForm);
    w.show();
    return a.exec();
}
