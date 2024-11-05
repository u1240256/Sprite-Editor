#ifndef COLORMANAGEMENTFORM_H
#define COLORMANAGEMENTFORM_H

#include <QWidget>

namespace Ui {
class ColorManagementForm;
}

class ColorManagementForm : public QWidget
{
    Q_OBJECT

public:
    explicit ColorManagementForm(QWidget* parent = nullptr);
    ~ColorManagementForm();

private:
    Ui::ColorManagementForm *ui;
};

#endif // COLORMANAGEMENTFORM_H
