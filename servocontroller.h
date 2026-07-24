#ifndef SERVOCONTROLLER_H
#define SERVOCONTROLLER_H

class servoController
{
public:
    servoController();

    static double calculateCurrentTorque(double positionError, double currentSpeed, double dryFriction);
    static double calculatePositionError(double currentAngle, double targetAngle);

    static void setPositionControl(double value);
    static void setBrakingCoefficient(double value);

    static double getAngleTolerance();
    static double getSpeedTolerance();

private:
    static double positionControl; // K_p - Регулятора
    static double brakingCoefficient; // K_d - Коэффициент торможения
    static double angleTolerance; // Допустимая погрешность по углу
    static double speedTolerance; // Допустимая погрешность по скорости
};

#endif // SERVOCONTROLLER_H
