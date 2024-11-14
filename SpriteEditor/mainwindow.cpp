/* Assignment 8: Sprite Editor
 * CS 3505
 * mainwindow.cpp
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/12/24
 * Reviewed by: Munkh-Orgil Purevdorj
 */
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
    , ui(new Ui::MainWindow), toolBarModel(toolBarModel), toolBarForm(toolBarForm),
    spriteCanvasModel(spriteCanvasModel), spriteCanvasForm(spriteCanvasForm), frameManager(frameManager), timelineForm(timelineForm),
    colorManagementModel(colorManagementModel), colorManagementForm(colorManagementForm), animationPreviewModel(animationPreviewModel),
    animationPreviewForm(animationPreviewForm)
{
    ui->setupUi(this);
    ui->animationPreviewLayout->addWidget(animationPreviewForm);
    ui->timelineLayout->addWidget(timelineForm);
    ui->toolBarLayout->addWidget(toolBarForm);
    ui->spriteCanvasLayout->addWidget(spriteCanvasForm);
    ui->colorManagementLayout->addWidget(colorManagementForm);
    connectSpriteCanvasAndFrameManager(spriteCanvasModel, frameManager);
    connectAnimationPreviewAndFrameManager(animationPreviewModel, frameManager);
    connectToolbarAndColor(toolBarModel, colorManagementModel);
    connectToolbarAndSpriteCanvas(toolBarModel , spriteCanvasModel);
    connectColorAndSpriteCanvas(colorManagementModel, spriteCanvasModel);

    connectFileMenuAndFrameManager(this, frameManager, &resizeDialogue, &saveAsDialogue);
    this->setWindowTitle("Sprite Editor - untitled");
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_actionNew_triggered()
{
    frameManager->newFile();
}

void MainWindow::on_actionResize_triggered()
{
    resizeDialogue.exec();
}

void MainWindow::on_actionSave_As_triggered()
{
    saveAsDialogue.exec();
}

void MainWindow::on_actionLoad_triggered()
{
    emit loadFile();
}


void MainWindow::on_actionSave_triggered()
{
    emit saveFile();
}


void MainWindow::on_actionExport_triggered()
{
    emit exportProject();
}

void MainWindow::changeWindowName( QString windowName ) {
    this->setWindowTitle( "Sprite Editor - " + windowName );
}
