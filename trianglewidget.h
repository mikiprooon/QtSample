#ifndef TRIANGLEWIDGET_H
#define TRIANGLEWIDGET_H

#include <QObject>
#include <QWidget>

class TriangleWidget : public QWidget
{
    Q_OBJECT

public:
    explicit TriangleWidget(QWidget *parent = nullptr);

protected:
                void paintEvent(QPaintEvent *event) override;
};

#endif // TRIANGLEWIDGET_H
