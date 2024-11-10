#include "spriteeditormodelconnections.h"
#include "animationpreviewmodel.h"
#include "colormanagementmodel.h"
#include "toolbarmodel.h"
#include "spritecanvasmodel.h"
#include "framemanager.h"

void connectSpriteCanvasAndFrameManager( SpriteCanvasModel* spriteCanvasModel, FrameManager* frameManager, ResizeDialogue* resizeDialogue ) {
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

    QObject::connect( resizeDialogue,
                     &ResizeDialogue::sendResize,
                     frameManager,
                     &FrameManager::resize);
}
