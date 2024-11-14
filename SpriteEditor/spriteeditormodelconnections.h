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

///
/// \brief connectSpriteCanvasAndFrameManager - Makes all necessary connections between
///        the signals and slots of a sprite canvas model and frame manager.
/// \param spriteCanvasModel - The sprite canvas model to make connections between.
/// \param frameManager - The frame manager to make connections between.
///
void connectSpriteCanvasAndFrameManager( SpriteCanvasModel* spriteCanvasModel, FrameManager* frameManager );

///
/// \brief connectAnimationPreviewAndFrameManager - Makes all necessary connections between
///        the signals and slots of an animation preview model and frame manager.
/// \param AnimationPreviewModel - The animation preview model to make connections between.
/// \param FrameManager - The frame manager to make connections between.
///
void connectAnimationPreviewAndFrameManager( AnimationPreviewModel* animationPreviewModel, FrameManager* frameManager );

///
/// \brief connectFileMenuAndFrameManager - Adds connections between signals and slots of the file menu, frame manager, and pop-up boxes.
/// \param mainWindow - The main window to add connections between.
/// \param frameManager - The frame manager to add connections between.
/// \param resizeDialogue - The pop-up for resizing Sprites to add connections between.
/// \param saveAsDialogue - The pop-up for saving the project as to add connections between.
///
void connectFileMenuAndFrameManager( MainWindow* mainWindow, FrameManager* frameManager, ResizeDialogue* resizeDialogue, SaveAsDialogue* saveAsDialogue );

///
/// \brief connectToolbarAndColor - Makes all necessary connections between
///        the signals and slots of a toolbar model and color model.
/// \param toolbarModel - The toolbar model to make connections between.
/// \param colorModel - The color model to make connections between.
///
void connectToolbarAndColor( ToolBarModel* toolbarModel , ColorManagementModel* colorModel );

///
/// \brief connectToolbarAndSpriteCanvas - Makes all necessary connections between
///        the signals and slots of a toolbar model and sprite canvas model.
/// \param toolbarModel - The toolbar model to make connections between.
/// \param spriteCanvasModel - The sprite canvas model to make connections between.
///
void connectToolbarAndSpriteCanvas( ToolBarModel* toolbarModel , SpriteCanvasModel* spriteCanvasModel );

///
/// \brief connectColorAndSpriteCanvas - Makes all necessary connections between
///        the signals and slots of a color model and sprite canvas model.
/// \param colorModel - The color model to make connections between.
/// \param spriteCanvasModel - The sprite canvas model to make connections between.
///
void connectColorAndSpriteCanvas( ColorManagementModel* colorModel , SpriteCanvasModel* spriteCanvasModel );
#endif // SPRITEEDITORMODELCONNECTIONS_H
