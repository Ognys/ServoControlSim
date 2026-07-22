#include "driveview.h"

#include <QPainter>

DriveView::DriveView(QWidget *parent)
    : QWidget(parent)
{
}

void DriveView::setAngle_1(double angle)
{
    angleDegrees_1 = angle;
    update();
}

void DriveView::setAngle_2(double angle)
{
    angleDegrees_2 = angle;
    update();
}

void DriveView::paintEvent(QPaintEvent *)
{
    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing);

    const int side = qMin(width(), height());
    const int radius = side / 2 - 10;

    const QPointF center(width() / 2.0, height() / 2.0);

    // Круг
    painter.drawEllipse(center, radius, radius);

    // Стрелка 1
    painter.setPen(QPen(Qt::blue, 2, Qt::SolidLine));
    painter.save();
    painter.translate(center);
    painter.rotate(angleDegrees_1);

    painter.drawLine(
        QPointF(0, 0),
        QPointF(0, -radius + 15)
        );

    painter.restore();

    QPainter painter2(this);
    painter2.setRenderHint(QPainter::Antialiasing);

    // Стрелка 2
    painter2.save();
    painter2.translate(center);
    painter2.rotate(angleDegrees_2);

    painter2.setPen(QPen(Qt::green, 2, Qt::DashLine));
    painter2.drawLine(
        QPointF(0, 0),
        QPointF(0, -radius + 15)
        );

    painter2.restore();
}