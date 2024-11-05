#ifndef TOOLBARMODEL_H
#define TOOLBARMODEL_H

#include <QObject>
#include <QWidget>

class ToolBarModel : public QObject
{
    Q_OBJECT
public:
    explicit ToolBarModel(QObject *parent = nullptr);

signals:
};

#endif // TOOLBARMODEL_H
