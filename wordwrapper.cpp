#include "wordwrapper.h"

WordWrapper::WordWrapper(QWidget *parent)
    : QWidget{parent}
{
    field1 = new QLineEdit(this);
    field2 = new QLineEdit(this);
    button = new QPushButton("->", this);

    connect(button, &QPushButton::clicked, this, &WordWrapper::swapText);

    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(field1);
    layout->addWidget(button);
    layout->addWidget(field2);

    setLayout(layout);
    setWindowTitle("Перекидыватель слов");
}

void WordWrapper::swapText()
{
    if(button->text() == "->")
    {
        field2->setText(field1->text());
        field1->clear();
        button->setText("<-");
    } else {
        field1->setText(field2->text());
        field2->clear();
        button->setText("->");
    }
}
