#include "spriteeditormodelconnections.h"
#include "animationpreviewmodel.h"
#include "colormanagementmodel.h"
#include "toolbarmodel.h"
#include "spritecanvasmodel.h"
#include "framemanager.h"

void connectSpriteCanvasAndFrameManager( SpriteCanvasModel* spriteCanvasModel, FrameManager* frameManager ){
    QObject::connect( spriteCanvasModel,
                      &SpriteCanvasModel::setFramePixel,
                      frameManager,
                      &FrameManager::setFramePixel );
    QObject::connect( frameManager,
                      &FrameManager::sendFrame,
                      spriteCanvasModel,
                      &SpriteCanvasModel::setActiveFrame );
    QObject::connect( frameManager,
                      &FrameManager::sendOnionSkin,
                      spriteCanvasModel,
                      &SpriteCanvasModel::setOnionSkinFrame );
}
