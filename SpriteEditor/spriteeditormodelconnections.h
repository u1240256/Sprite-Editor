#ifndef SPRITEEDITORMODELCONNECTIONS_H
#define SPRITEEDITORMODELCONNECTIONS_H

#include "spritecanvasmodel.h"
#include "framemanager.h"
#include "resizedialogue.h"
#include "animationpreviewmodel.h"

void connectSpriteCanvasAndFrameManager( SpriteCanvasModel* spriteCanvasModel, FrameManager* frameManager, ResizeDialogue* resizeDialogue );
void connectAnimationPreviewAndFrameManager( AnimationPreviewModel* AnimationPreviewModel, FrameManager* FrameManager );

#endif // SPRITEEDITORMODELCONNECTIONS_H
