#include "trianglewidget.h"
#include <QPainter>
#include <QPolygon>
#include <vector>
#include <cmath>
#include <iostream>
#include <QDebug>

TriangleWidget::TriangleWidget(QWidget *parent)
    : QWidget(parent)
{
    setMinimumSize(500, 200);
}

void TriangleWidget::paintEvent(QPaintEvent *event)
{

    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing);

    QPolygon trianglePolygon;
    trianglePolygon << QPoint(0, 0)
                    << QPoint(100, 300)
                    << QPoint(500, 500);

    painter.setBrush(Qt::cyan);
    painter.setPen(QPen(Qt::cyan, 1));

    const int division = 40;
    const int radius = 80;
    const QPointF center(width() / 2.0, height() / 2.0);
    static const double pi = 3.141592653589793;
    std::vector<QPolygonF> circle;
    circle.reserve(division);

    // std::cout << "center" << center.x() << std::endl;
    for(int i = 0; i < division; i++){
        QPolygonF tri;
        double x1, y1, x2, y2;
        double angle = 360.0 / (double)division;
        x1 = radius * std::cos(i * angle * pi / 180.0) + center.x();
        y1 = radius * std::sin(i * angle * pi / 180.0) + center.y();
        x2 = radius * std::cos((i - 1) * angle * pi / 180.0) + center.x();
        y2 = radius * std::sin((i - 1) * angle * pi / 180.0) + center.y();
        QPointF p1(x1, y1), p2(x2, y2);
        tri << center
            << p1
            << p2;
        circle.push_back(tri);
        qDebug() << i << ": " << tri;
    }

    for(const auto &c : circle){
        painter.drawPolygon(c);
    }


    //painter.drawPolygon(trianglePolygon);
}
