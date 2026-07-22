#include <iostream>
#include <random>
#include <iomanip>
#include <cmath>

int main()
{
    // Случайное значение угла

    std::random_device rd;
    std::mt19937 generator(rd());

    std::uniform_real_distribution<double> distribution(0.0, 360.0);

    // Характеристики двигателя

    double maxAllowableCurrent = 4; // I_max - максимальный допустимый ток
    double torqueConstant = 0.05; // K_t - коэффициент момента


    // Характеристики платформы

    double viscousFriction = 0.08; // b - вязкое трение
    double maxSpeed = 90 * 3.14 / 180; // w_max - максимальная скорость
    double dryFriction = 0.15; // M_c - сухое трение
    double platformInertia = 0.03; // J_load - инерция нагрузки
    double maxAcceleration = 180 * 3.14 / 180; // a_max - максимальное ускорение


    double targetAngle;
    double currentAngle = distribution(generator) * 3.14 / 180;
    double maxTorque = torqueConstant * maxAllowableCurrent; // M_max - максимальный момент
    double currentTorque; 

    std::cout << "Текущий угол: " << std::fixed << std::setprecision(2) << currentAngle * 180 / 3.14<< std::endl;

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

    std::cout << "Введите желаемый угол: ";
    std::cin >> targetAngle;
    targetAngle = targetAngle * 3.14 / 180;

    double positionError = targetAngle - currentAngle;

    while(true) {

        isCurrentAcceleration = true;

        positionError = targetAngle - currentAngle;

        if(std::abs(positionError) < angleTolerance)
            signError = 0;
        else if(positionError < 0)
            signError = -1;
        else if(positionError > 0)
            signError = 1;

        currentTorque = positionControl * positionError - brakingCoefficient * currentSpeed + dryFriction * signError;
        if(currentTorque > maxTorque)
            currentTorque = maxTorque;
        else if(currentTorque < -maxTorque)
            currentTorque = -maxTorque;

        if(std::abs(currentSpeed) < 0.001)
        {


            if(std::abs(currentTorque) <= dryFriction)
            {
                currentSpeed = 0;
                currentAcceleration = 0;
                signSpeed = 0;
                isCurrentAcceleration = false;
            }
            else {
                if(currentTorque > 0)
                    signSpeed = 1;
                else if(currentTorque < 0)
                    signSpeed = -1;
            }
        }
        else if(currentSpeed > 0)
            signSpeed = 1;
        else if(currentSpeed < 0)
            signSpeed = -1;


        totalFrictionTorque = viscousFriction * currentSpeed + dryFriction * signSpeed;

        if(isCurrentAcceleration)
        {
            currentAcceleration = (currentTorque - totalFrictionTorque)/ platformInertia;
            if(currentAcceleration > maxAcceleration)
                currentAcceleration = maxAcceleration;
            else if(currentAcceleration < -maxAcceleration)
                currentAcceleration = -maxAcceleration;

            

        }
        currentSpeed = currentSpeed + currentAcceleration * simulationStep;
        if(currentSpeed > maxSpeed)
            currentSpeed = maxSpeed;
        else if(currentSpeed < -maxSpeed)
            currentSpeed = -maxSpeed;

        currentAngle += currentSpeed * simulationStep;

        positionError = targetAngle - currentAngle;
        if(std::abs(positionError) < angleTolerance && std::abs(currentSpeed) < speedTolerance)
            break;

    }



    std::cout << "Желаемый угол: " << targetAngle * 180 / 3.14<< std::endl;
    std::cout << "Текущий угол: " << std::fixed << std::setprecision(2) << currentAngle * 180 / 3.14<< std::endl;

    return 0;
}