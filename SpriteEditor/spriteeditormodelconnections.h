#ifndef SPRITEEDITORMODELCONNECTIONS_H
#define SPRITEEDITORMODELCONNECTIONS_H

#include "spritecanvasmodel.h"
#include "framemanager.h"
#include "resizedialogue.h"
#include "saveasdialogue.h"
#include "animationpreviewmodel.h"
#include "mainwindow.h"

void connectSpriteCanvasAndFrameManager( SpriteCanvasModel* spriteCanvasModel, FrameManager* frameManager );
void connectAnimationPreviewAndFrameManager( AnimationPreviewModel* AnimationPreviewModel, FrameManager* FrameManager );
void connectFileMenuAndFrameManager( MainWindow* mainWindow, FrameManager* frameManager, ResizeDialogue* resizeDialogue, SaveAsDialogue* saveAsDialogue );

#endif // SPRITEEDITORMODELCONNECTIONS_H
