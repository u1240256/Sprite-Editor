#ifndef SPRITECANVASFORM_H
#define SPRITECANVASFORM_H

#include <QWidget>

namespace Ui {
class SpriteCanvasForm;
}

class SpriteCanvasForm : public QWidget
{
    Q_OBJECT

public:
    explicit SpriteCanvasForm(QWidget *parent = nullptr);
    ~SpriteCanvasForm();

private:
    Ui::SpriteCanvasForm *ui;
};

#endif // SPRITECANVASFORM_H
