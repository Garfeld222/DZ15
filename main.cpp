#include <QApplication>
#include "wordwrapper.h"
#include "checkboxdemo.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    WordWrapper w1;
    w1.setWindowTitle("Задание 1: Перекидыватель слов");
    w1.move(300, 300);
    w1.show();

    CheckBoxDemo w2;
    w2.move(750, 300);
    w2.show();

    return a.exec();
}
