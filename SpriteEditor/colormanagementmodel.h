#ifndef COLORMANAGEMENTMODEL_H
#define COLORMANAGEMENTMODEL_H

#include <QObject>
#include <QWidget>

class ColorManagementModel : public QObject
{
    Q_OBJECT
public:
    explicit ColorManagementModel(QObject *parent = nullptr);

    QColor getSelectedColor() const;
    const std::vector<QColor>& getColorHistory() const;


signals:
    void changedColor(const QColor &color);
    void sendColorHistory(const std::vector<QColor> &history);

public slots:
    //void addColorToHistory(const QColor &color);
    //void setColor(const QColor &color);
    //void getColorHistory();

private:
    QColor selectedColor;
    std::vector<QColor> colorHistory;
};


#endif // COLORMANAGEMENTMODEL_H
