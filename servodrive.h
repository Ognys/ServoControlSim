#ifndef SERVODRIVE_H
#define SERVODRIVE_H


class servodrive
{
public:
    servodrive();

    void step();

    double targetAngle;
    double currentAngle;
    bool targetReached = false;

    void setMaxAllowableCurrent(double value);
    void setTorqueConstant(double value);
    void setViscousFriction(double value);
    void setMaxSpeed(double value);
    void setDryFriction(double value);
    void setPlatformInertia(double value);
    void setPositionControl(double value);
    void setBrakingCoefficient(double value);

private:

    // Хактеристики электродвигателя

    double maxAllowableCurrent; // I_max - максимальный допустимый ток
    double torqueConstant; // K_t - коэффициент момента


    // Характеристики платформы

    double viscousFriction; // b - вязкое трение
    double maxSpeed; // w_max - максимальная скорость
    double dryFriction; // M_c - сухое трение
    double platformInertia; // J_load - инерция нагрузки
    double maxAcceleration = 180 * 3.14 / 180; // a_max - максимальное ускорение



    double maxTorque = torqueConstant * maxAllowableCurrent; // M_max - максимальный момент
    double currentTorque; // Текущий вращающий момент
    double currentSpeed = 0; // Текущая скорость
    double currentAcceleration = 0; // Текущее ускорение
    double simulationStep = 0.01; // Шаг симуляции
    double positionControl = 0.3; // K_p - Регулятора
    double brakingCoefficient = 0.02; // K_d - Коэффициент торможения
    double angleTolerance = 0.1 * 3.14 / 180; // Допустимая погрешность по углу
    double speedTolerance = 0.1 * 3.14 / 180; // Допустимая погрешность по скорости
    double totalFrictionTorque; // Общее трение
    int signSpeed = 0; // Направление
    int signError = 0; // Знак ошибки
    bool isCurrentAcceleration = true;
    double positionError; // Ошибка положения


};

#endif // SERVODRIVE_H
