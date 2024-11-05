#ifndef TOOLBARFORM_H
#define TOOLBARFORM_H

#include <QWidget>

namespace Ui {
class ToolBarForm;
}

class ToolBarForm : public QWidget
{
    Q_OBJECT

public:
    explicit ToolBarForm(QWidget *parent = nullptr);
    ~ToolBarForm();

private:
    Ui::ToolBarForm *ui;
};

#endif // TOOLBARFORM_H
