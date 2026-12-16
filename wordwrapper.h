#ifndef WORDWRAPPER_H
#define WORDWRAPPER_H

#include <QWidget>
#include <QLineEdit>
#include <QPushButton>
#include <QVBoxLayout>

class WordWrapper : public QWidget
{
    Q_OBJECT
public:
    explicit WordWrapper(QWidget *parent = nullptr);

private:
    QLineEdit *field1;
    QLineEdit *field2;
    QPushButton *button;

private slots:
    void swapText();
};

#endif // WORDWRAPPER_H
