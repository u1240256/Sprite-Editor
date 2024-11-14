/* Assignment 8: Sprite Editor
 * CS 3505
 * spriteeditormodelconnections.cpp
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/13/24
 * Reviewed by: Nate Fierro
 */
#include "spriteeditormodelconnections.h"
#include "animationpreviewmodel.h"
#include "colormanagementmodel.h"
#include "toolbarmodel.h"
#include "spritecanvasmodel.h"
#include "framemanager.h"
#include "mainwindow.h"

///
/// \brief connectSpriteCanvasAndFrameManager -
/// \param spriteCanvasModel -
/// \param frameManager -
///
void connectSpriteCanvasAndFrameManager( SpriteCanvasModel* spriteCanvasModel, FrameManager* frameManager ) {
    QObject::connect( spriteCanvasModel,
                      &SpriteCanvasModel::setFramePixel,
                      frameManager,
                      &FrameManager::setFramePixel );

    QObject::connect( frameManager,
                      &FrameManager::activeFrameChanged,
                      spriteCanvasModel,
                      &SpriteCanvasModel::setActiveFrame );

    QObject::connect( frameManager,
                     &FrameManager::sendOnionSkin,
                     spriteCanvasModel,
                     &SpriteCanvasModel::setOnionSkinFrame );
}


void connectAnimationPreviewAndFrameManager( AnimationPreviewModel* animationPreviewModel, FrameManager* frameManager ){
    QObject::connect( animationPreviewModel,
                     &AnimationPreviewModel::getFrame,
                     frameManager,
                     &FrameManager::getFrame );
    QObject::connect( frameManager,
                     &FrameManager::sendFrame,
                     animationPreviewModel,
                     &AnimationPreviewModel::setCurrentFrame );
    QObject::connect( frameManager,
                     &FrameManager::sendFrameCount,
                     animationPreviewModel,
                     &AnimationPreviewModel::setFrameCount );
}

void connectFileMenuAndFrameManager( MainWindow* mainWindow, FrameManager* frameManager, ResizeDialogue* resizeDialogue, SaveAsDialogue* saveAsDialogue ) {
    QObject::connect( resizeDialogue,
                     &ResizeDialogue::sendResize,
                     frameManager,
                     &FrameManager::resize);

    QObject::connect( saveAsDialogue,
                     &SaveAsDialogue::saveAs,
                     frameManager,
                     &FrameManager::saveAs);

    QObject::connect(frameManager,
                     &FrameManager::requestSaveAs,
                     mainWindow,
                     &MainWindow::on_actionSave_As_triggered);

    QObject::connect( mainWindow,
                     &MainWindow::loadFile,
                     frameManager,
                     &FrameManager::load);

    QObject::connect( mainWindow,
                     &MainWindow::saveFile,
                     frameManager,
                     &FrameManager::save);

    QObject::connect( mainWindow,
                     &MainWindow::exportProject,
                     frameManager,
                     &FrameManager::exportFile);

    QObject::connect( frameManager,
                     &FrameManager::changeWindowName,
                     mainWindow,
                     &MainWindow::changeWindowName);
}

void connectToolbarAndColor( ToolBarModel* toolbarModel , ColorManagementModel* colorModel ){
    QObject::connect(toolbarModel,
                     &ToolBarModel::setBrushMode,
                     colorModel,
                     &ColorManagementModel::brushModeActivated);
    QObject::connect(toolbarModel,
                     &ToolBarModel::setEraseMode,
                     colorModel,
                     &ColorManagementModel::setEraseMode);
}

void connectToolbarAndSpriteCanvas( ToolBarModel* toolbarModel , SpriteCanvasModel* spriteCanvasModel ){
    QObject::connect(toolbarModel,
                     &ToolBarModel::mirrorInputsHorizontally,
                     spriteCanvasModel,
                     &SpriteCanvasModel::setHorizontalSymmetry);

    QObject::connect(toolbarModel,
                     &ToolBarModel::mirrorInputsVertically,
                     spriteCanvasModel,
                     &SpriteCanvasModel::setVerticalSymmetry);

    QObject::connect(toolbarModel,
                     &ToolBarModel::displayOnionSkin,
                     spriteCanvasModel,
                     &SpriteCanvasModel::setOnionSkinState);

}

void connectColorAndSpriteCanvas( ColorManagementModel* colorModel , SpriteCanvasModel* spriteCanvasModel){
    QObject::connect(colorModel,
                     &ColorManagementModel::changedColor,
                     spriteCanvasModel,
                     &SpriteCanvasModel::setBrushColor);
}


