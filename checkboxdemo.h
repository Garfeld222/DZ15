#pragma once

#include <QWidget>
#include <QCheckBox>
#include <QMap>

class CheckBoxDemo : public QWidget
{
    Q_OBJECT

public:
    explicit CheckBoxDemo(QWidget *parent = nullptr);

private slots:
    void toggleWidget(bool checked);

private:
    QMap<QObject*, QWidget*> widgetMap;
};
