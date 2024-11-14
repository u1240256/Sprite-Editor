/* Assignment 8: Sprite Editor
 * CS 3505
 * animationpreviewform.h
 * Authors:
 * Ethan Nguyen, Munkh-Orgil Purevdorj
 * Start Date: 11/05/2024
 * End Date: 11/13/2024
 *
 * Reviewd by: Bingying Wang
 */

#ifndef COLORMANAGEMENTMODEL_H
#define COLORMANAGEMENTMODEL_H

#include <QObject>
#include <QWidget>

class ColorManagementModel : public QObject
{
    Q_OBJECT
public:
    explicit ColorManagementModel(QObject *parent = nullptr);

    QColor activeColor;
    const std::vector<QColor>& getColorHistory() const;


signals:
    void changedColor(QColor color);
    void sendColorHistory(const std::vector<QColor> &history);

public slots:
    void addColorToHistory(const QColor &color);
    void getColorHistory();
    void setColor(QColor color);
    void brushModeActivated( bool isActivated );
    void setEraseMode( bool isActivated );

private:
    QColor selectedColor;
    std::vector<QColor> colorHistory;
};


#endif // COLORMANAGEMENTMODEL_H
