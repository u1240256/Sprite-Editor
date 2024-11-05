#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "animationpreviewform.h"
#include "colormanagementform.h"
#include "toolbarform.h"
#include "spritecanvasform.h"
#include "timelineform.h"

MainWindow::MainWindow(ToolBarForm* toolBarForm, SpriteCanvasForm* spriteCanvasForm, TimelineForm* timelineForm, ColorManagementForm* colorManagementForm,   AnimationPreviewForm* animationPreviewForm, QWidget* parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->animationPreviewLayout->addWidget(animationPreviewForm);
    ui->timelineLayout->addWidget(timelineForm);
    ui->toolBarLayout->addWidget(toolBarForm);
    ui->spriteCanvasLayout->addWidget(spriteCanvasForm);
    ui->colorManagementLayout->addWidget(colorManagementForm);
}

MainWindow::~MainWindow()
{
    delete ui;
}
