#ifndef TOGGLEBUTTON_H
#define TOGGLEBUTTON_H

#include <QObject>
#include <QPushButton>
#include <QWidget>

enum class Tool{
    brush,
    erase,
    onionSkin,
    horizontalSymmetry,
    verticalSymmetry
};

class ToggleButton : public QPushButton
{
    Q_OBJECT

public:
    explicit ToggleButton(Tool tool, QWidget *parent = nullptr);
    bool isToggled() const;

signals:
    void buttonPressed(Tool tool, bool toggled);

protected:
    void mousePressEvent(QMouseEvent *event) override;

private:
    bool value;
    Tool toolType;
};

#endif // TOGGLEBUTTON_H
