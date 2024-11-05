#ifndef ANIMATIONPREVIEWMODEL_H
#define ANIMATIONPREVIEWMODEL_H

#include <QObject>
#include <QWidget>

class AnimationPreviewModel : public QObject
{
    Q_OBJECT
public:
    explicit AnimationPreviewModel(QObject *parent = nullptr);

signals:
};

#endif // ANIMATIONPREVIEWMODEL_H
