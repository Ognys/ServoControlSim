#include <random>
#include <QString>
#include <QTimer>

#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "driveview.h"
#include "servodrive.h"
#include "servocontroller.h"

constexpr double pi = 3.141592653589793;

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    simulationTimer = new QTimer(this);

    QObject::connect(simulationTimer,
                     &QTimer::timeout,
                     this,
                     &MainWindow::simulationStep);

}

MainWindow::~MainWindow()
{
    delete ui;
}



void MainWindow::on_btnRandomCurrent_clicked() {
    std::random_device rd;
    std::mt19937 generator(rd());
    std::uniform_real_distribution<double> distribution(0.0, 360.0);

    ui->currentPosition->setText(QString::number(distribution(generator)));

}

void MainWindow::on_btnRandomTarget_clicked() {
    std::random_device rd;
    std::mt19937 generator(rd());
    std::uniform_real_distribution<double> distribution(0.0, 360.0);

    ui->targetPosition->setText(QString::number(distribution(generator)));
}


void MainWindow::on_currentPosition_textChanged()
{
    double angleDegrees = ui->currentPosition->text().toDouble();

    sd.currentAngle = angleDegrees * pi / 180.0;
    ui->driveView->setAngle_1(angleDegrees);
}

void MainWindow::on_targetPosition_textChanged()
{
    double angleDegrees = ui->targetPosition->text().toDouble();

    sd.targetAngle = angleDegrees * pi / 180.0;
    ui->driveView->setAngle_2(angleDegrees);
}
void MainWindow::on_start_clicked() {
    sd.targetReached = false;
    simulationTimer->start(10);
}

void MainWindow::simulationStep()
{
    sd.step();

    ui->driveView->setAngle_1(sd.currentAngle * 180.0 / pi);
    ui->label_currentSpeed->setText(QString::number(sd.getCurrentSpeed() * 180 / pi));

    if(sd.targetReached)
        simulationTimer->stop();
}

void MainWindow::on_input_maxAllowableCurrent_textChanged() {
    sd.setMaxAllowableCurrent(ui->input_maxAllowableCurrent->text().toDouble());
}

void MainWindow::on_input_torqueConstant_textChanged(){
    sd.setTorqueConstant(ui->input_torqueConstant->text().toDouble());
}

void MainWindow::on_input_viscousFriction_textChanged(){
    sd.setViscousFriction(ui->input_viscousFriction->text().toDouble());
}

void MainWindow::on_input_maxSpeed_textChanged() {
    sd.setMaxSpeed(ui->input_maxSpeed->text().toDouble());
}

void MainWindow::on_input_dryFriction_textChanged() {
    sd.setDryFriction(ui->input_dryFriction->text().toDouble());
}

void MainWindow::on_input_platformInertia_textChanged() {
    sd.setPlatformInertia(ui->input_platformInertia->text().toDouble());
}

void MainWindow::on_input_positionControl_textChanged() {
    servoController::setPositionControl(ui->input_positionControl->text().toDouble());
}

void MainWindow::on_input_brakingCoefficient_textChanged() {
    servoController::setBrakingCoefficient(ui->input_brakingCoefficient->text().toDouble());
}