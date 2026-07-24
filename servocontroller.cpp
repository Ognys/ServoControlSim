#include <cmath>

#include "servocontroller.h"

servoController::servoController() {}

double servoController::positionControl = 0.3; // K_p - Регулятора
double servoController::brakingCoefficient = 0.02; // K_d - Коэффициент торможения
double servoController::angleTolerance = 0.1 * 3.14 / 180; // Допустимая погрешность по углу
double servoController::speedTolerance = 0.1 * 3.14 / 180; // Допустимая погрешность по скорости

double servoController::calculateCurrentTorque(double positionError, double currentSpeed, double dryFriction) {

    int signError = 0;

    if(std::abs(positionError) < angleTolerance)
        signError = 0;
    else if(positionError < 0)
        signError = -1;
    else if(positionError > 0)
        signError = 1;

    return positionControl * positionError - brakingCoefficient * currentSpeed + dryFriction * signError;
}

double servoController::calculatePositionError(double currentAngle, double targetAngle) {
    return targetAngle - currentAngle;
}

void servoController::setPositionControl(double value) {
    positionControl = value;
}

void servoController::setBrakingCoefficient(double value) {
    brakingCoefficient = value;
}

double servoController::getAngleTolerance() {
    return angleTolerance;
}

double servoController::getSpeedTolerance() {
    return speedTolerance;
}