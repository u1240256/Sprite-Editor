#include "colormanagementform.h"
#include "ui_colormanagementform.h"

ColorManagementForm::ColorManagementForm(SpriteCanvasModel *canvasModel, QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ColorManagementForm)
{
    ui->setupUi(this);
    connect(ui->RedSlider , &QSlider::valueChanged, this, &ColorManagementForm::updateColor);
    connect(ui->GreenSlider , &QSlider::valueChanged, this, &ColorManagementForm::updateColor);
    connect(ui->BlueSlider , &QSlider::valueChanged, this, &ColorManagementForm::updateColor);
    connect(ui->AlphaSlider , &QSlider::valueChanged, this, &ColorManagementForm::updateColor);

    connect(this, &ColorManagementForm::colorChanged, canvasModel, &SpriteCanvasModel::setBrushColor);
}

ColorManagementForm::~ColorManagementForm()
{
    delete ui;
}

void ColorManagementForm::updateColor(){
    int red = ui->RedSlider->value();
    int green = ui->GreenSlider->value();
    int blue = ui->BlueSlider->value();
    int alpha = ui->AlphaSlider->value();
    alpha = alpha*25.5;

    QColor color(red, green, blue, alpha);
    qDebug() << red << " " << green<< " "<< blue<< " " << alpha;
    emit colorChanged(color);

    QString colorStyle = QString("background-color: rgba(%1, %2, %3, %4);")
                             .arg(color.red())
                             .arg(color.green())
                             .arg(color.blue())
                             .arg(color.alpha());
    ui->CurrentColor->setStyleSheet(colorStyle);
}
