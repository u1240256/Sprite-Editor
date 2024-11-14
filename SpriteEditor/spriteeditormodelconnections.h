/* Assignment 8: Sprite Editor
 * CS 3505
 * spriteeditormodelconnections.h
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/12/24
 * Reviewed by: Nate Fierro
 */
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

///
/// \brief connectFileMenuAndFrameManager - Adds connections between signals and slots of the file menu, frame manager, and pop-up boxes.
/// \param mainWindow - The main window to add connections between.
/// \param frameManager - The frame manager to add connections between.
/// \param resizeDialogue - The pop-up for resizing Sprites to add connections between.
/// \param saveAsDialogue - The pop-up for saving the project as to add connections between.
///
void connectFileMenuAndFrameManager( MainWindow* mainWindow, FrameManager* frameManager, ResizeDialogue* resizeDialogue, SaveAsDialogue* saveAsDialogue );
void connectToolbarAndColor( ToolBarModel* toolbarModel , ColorManagementModel* colorModel );
void connectToolbarAndSpriteCanvas( ToolBarModel* toolbarModel , SpriteCanvasModel* spriteCanvasModel );
void connectColorAndSpriteCanvas( ColorManagementModel* colorModel , SpriteCanvasModel* spriteCanvasModel );
#endif // SPRITEEDITORMODELCONNECTIONS_H
