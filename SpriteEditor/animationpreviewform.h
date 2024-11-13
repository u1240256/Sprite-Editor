/* Assignment 8: Sprite Editor
 * CS 3505
 * animationpreviewform.h
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/05/2024
 * End Date: 11/13/2024
 * This is the header file for AnimationPreviewForm class.
 * The AnimationPreviewForm class provides the user interface for the animation preview,
 * which allows users to control playback and preview frames.
 */

#ifndef ANIMATIONPREVIEWFORM_H
#define ANIMATIONPREVIEWFORM_H

#include "animationpreviewmodel.h"
#include <QWidget>


namespace Ui {
class AnimationPreviewForm;
}

class AnimationPreviewForm : public QWidget
{
    Q_OBJECT

public:
    ///
    /// \brief AnimationPreviewForm - this is the constructor of AnimationPreviewForm
    /// \param animationPreviewModel - Pointer to the AnimationPreviewModel
    /// \param parent - parent Widget is nullptr
    ///
    explicit AnimationPreviewForm( AnimationPreviewModel* animationPreviewModel, QWidget* parent = nullptr );

    ///
    /// \brief this is the destructor of AnimationPreviewForm
    ///
    ~AnimationPreviewForm();

private slots:
    ///
    /// \brief resetFpsSlider - set the value of FPS slider
    ///
    void resetFpsSlider();

private:
    ///
    /// \brief ui - pointer to the ui element
    ///
    Ui::AnimationPreviewForm *ui;
};

#endif // ANIMATIONPREVIEWFORM_H
