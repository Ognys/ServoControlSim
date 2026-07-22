#ifndef SERVODRIVE_H
#define SERVODRIVE_H


class servodrive
{
public:
    servodrive();
    double maxAllowableCurrent = 4; // I_max - максимальный допустимый ток
    double torqueConstant = 0.05; // K_t - коэффициент момента


    // Характеристики платформы

    double viscousFriction = 0.08; // b - вязкое трение
    double maxSpeed = 90 * 3.14 / 180; // w_max - максимальная скорость
    double dryFriction = 0.15; // M_c - сухое трение
    double platformInertia = 0.03; // J_load - инерция нагрузки
    double maxAcceleration = 180 * 3.14 / 180; // a_max - максимальное ускорение


    double targetAngle;
    double currentAngle;
    double maxTorque = torqueConstant * maxAllowableCurrent; // M_max - максимальный момент
    double currentTorque;
    double currentSpeed = 0;
    double currentAcceleration = 0;
    double simulationStep = 0.01;
    double positionControl = 0.01;
    double brakingCoefficient = 0.02;
    double angleTolerance = 0.1 * 3.14 / 180;
    double speedTolerance = 0.1 * 3.14 / 180;
    double totalFrictionTorque;
    int signSpeed = 0;
    int signError = 0;
    bool isCurrentAcceleration = true;
    double positionError = targetAngle - currentAngle;



private:

};

#endif // SERVODRIVE_H
