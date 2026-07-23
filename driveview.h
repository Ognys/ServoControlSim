#ifndef DRIVEVIEW_H
#define DRIVEVIEW_H

#include <QWidget>

class DriveView : public QWidget
{
public:
    explicit DriveView(QWidget *parent = nullptr);

    void setAngle_1(double angle);
    void setAngle_2(double angle);




protected:
    void paintEvent(QPaintEvent *event) override;

private:
    double angleDegrees_1 = 0.0;
    double angleDegrees_2 = 0.0;
};

#endif