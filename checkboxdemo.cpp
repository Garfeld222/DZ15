#include "checkboxdemo.h"
#include <QGridLayout>
#include <QLabel>
#include <QPushButton>
#include <QLineEdit>

CheckBoxDemo::CheckBoxDemo(QWidget *parent) : QWidget(parent)
{
    setWindowTitle("Задание 2: QCheckBox");
    resize(400, 180);

    QGridLayout *layout = new QGridLayout(this);

    QCheckBox *cb1 = new QCheckBox("Показать текст", this);
    QCheckBox *cb2 = new QCheckBox("Показать кнопку", this);
    QCheckBox *cb3 = new QCheckBox("Показать поле ввода", this);

    cb1->setChecked(true);
    cb2->setChecked(true);
    cb3->setChecked(true);

    QLabel *label = new QLabel("Привет, это текстовая метка!", this);
    QPushButton *button = new QPushButton("Обычная кнопка", this);
    QLineEdit *lineEdit = new QLineEdit("Поле для ввода текста", this);

    widgetMap[cb1] = label;
    widgetMap[cb2] = button;
    widgetMap[cb3] = lineEdit;

    layout->addWidget(cb1, 0, 0);
    layout->addWidget(label, 0, 1);

    layout->addWidget(cb2, 1, 0);
    layout->addWidget(button, 1, 1);

    layout->addWidget(cb3, 2, 0);
    layout->addWidget(lineEdit, 2, 1);

    connect(cb1, &QCheckBox::toggled, this, &CheckBoxDemo::toggleWidget);
    connect(cb2, &QCheckBox::toggled, this, &CheckBoxDemo::toggleWidget);
    connect(cb3, &QCheckBox::toggled, this, &CheckBoxDemo::toggleWidget);
}

void CheckBoxDemo::toggleWidget(bool checked)
{
    QObject *senderObj = sender();
    if (widgetMap.contains(senderObj)) {
        widgetMap[senderObj]->setVisible(checked);
    }
}
