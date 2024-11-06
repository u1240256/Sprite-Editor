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
    // This is currently causing an error because the sendOnionSkin method has an int parameter
    // While the setOnionSkinFrame method has a QImage parameter
    // Can we change the sendOnionSkin method to contain a QImage parameter?
    QObject::connect( frameManager,
                      &FrameManager::sendOnionSkin,
                      spriteCanvasModel,
                      &SpriteCanvasModel::setOnionSkinFrame );
}
