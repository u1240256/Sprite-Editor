#ifndef COLORMANAGEMENTMODEL_H
#define COLORMANAGEMENTMODEL_H

#include <QObject>
#include <QWidget>

class ColorManagementModel : public QObject
{
    Q_OBJECT
public:
    explicit ColorManagementModel(QObject *parent = nullptr);

signals:
};

#endif // COLORMANAGEMENTMODEL_H
