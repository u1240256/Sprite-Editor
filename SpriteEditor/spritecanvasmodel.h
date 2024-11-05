#ifndef SPRITECANVASMODEL_H
#define SPRITECANVASMODEL_H

#include <QObject>
#include <QWidget>

class SpriteCanvasModel : public QObject
{
    Q_OBJECT
public:
    explicit SpriteCanvasModel(QObject *parent = nullptr);

signals:
};

#endif // SPRITECANVASMODEL_H
