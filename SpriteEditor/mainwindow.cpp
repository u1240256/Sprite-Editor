#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "animationpreviewform.h"
#include "animationpreviewmodel.h"
#include "colormanagementform.h"
#include "colormanagementmodel.h"
#include "toolbarform.h"
#include "toolbarmodel.h"
#include "spritecanvasform.h"
#include "spritecanvasmodel.h"
#include "timelineform.h"
#include "framemanager.h"
#include "spriteeditormodelconnections.h"

MainWindow::MainWindow( ToolBarModel* toolBarModel, ToolBarForm* toolBarForm,
                       SpriteCanvasModel* spriteCanvasModel, SpriteCanvasForm* spriteCanvasForm,
                       FrameManager* frameManager, TimelineForm* timelineForm,
                       ColorManagementModel* colorManagementModel, ColorManagementForm* colorManagementForm,
                       AnimationPreviewModel* animationPreviewModel, AnimationPreviewForm* animationPreviewForm,
                       QWidget* parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->animationPreviewLayout->addWidget(animationPreviewForm);
    ui->timelineLayout->addWidget(timelineForm);
    ui->toolBarLayout->addWidget(toolBarForm);
    ui->spriteCanvasLayout->addWidget(spriteCanvasForm);
    ui->colorManagementLayout->addWidget(colorManagementForm);

    connectSpriteCanvasAndFrameManager(spriteCanvasModel, frameManager);
}

MainWindow::~MainWindow()
{
    delete ui;
}
