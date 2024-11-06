#ifndef TOOLBARMODEL_H
#define TOOLBARMODEL_H

#include <QObject>
#include <QWidget>

class ToolBarModel : public QObject
{
    Q_OBJECT
public:
    explicit ToolBarModel(QObject *parent = nullptr);

    enum tools{
        brush,
        erase,
        onionSkin,
        horizontalSymmetry,
        verticalSymmetry
    };


signals:
    void mirrorInputsHorizontally(bool);
    void mirrorInputsVertically(bool);
    void displayOnionSkin(bool);
    void setSelectedColor(Color);
    hekki


public slots:
    void buttonPressed(Tool tool, bool isPressed);
};



#endif // TOOLBARMODEL_H
