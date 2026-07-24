#include <cmath>

#include "servodrive.h"
#include "servocontroller.h"

servodrive::servodrive() {
}

void servodrive::step() {

    isCurrentAcceleration = true;

    positionError = servoController::calculatePositionError(currentAngle, targetAngle);

    currentTorque = servoController::calculateCurrentTorque(positionError, currentSpeed, dryFriction);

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
        targetReached = std::abs(positionError) < servoController::getAngleTolerance() && std::abs(currentSpeed) < servoController::getSpeedTolerance();

}

void servodrive::setMaxAllowableCurrent(double value) {
    maxAllowableCurrent = value;
    maxTorque = torqueConstant * maxAllowableCurrent;
}

void servodrive::setTorqueConstant(double value){
    torqueConstant = value;
    maxTorque = torqueConstant * maxAllowableCurrent;
}

void servodrive::setViscousFriction(double value) {
    viscousFriction = value;
}

void servodrive::setMaxSpeed(double value){
    maxSpeed = value * 3.14 / 180;
}

void servodrive::setDryFriction(double value) {
    dryFriction = value;
}

void servodrive::setPlatformInertia(double value) {
    platformInertia = value;
}

double servodrive::getCurrentSpeed(){
    return currentSpeed;
}