#ifndef FRAMEMANAGER_H
#define FRAMEMANAGER_H

#include <QObject>
#include <QWidget>

class FrameManager : public QObject
{
    Q_OBJECT
public:
    explicit FrameManager(QObject *parent = nullptr);

signals:
};

#endif // FRAMEMANAGER_H
