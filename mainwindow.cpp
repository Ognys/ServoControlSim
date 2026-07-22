#include <random>
#include <QString>
#include <QTimer>

#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "driveview.h"
#include "servodrive.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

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

void MainWindow::on_currentPosition_textChanged() {
    sd.currentAngle = ui->currentPosition->text().toDouble();
    ui->driveView->setAngle_1(ui->currentPosition->text().toDouble());
}

void MainWindow::on_targetPosition_textChanged() {
    sd.targetAngle = ui->targetPosition->text().toDouble();
    ui->driveView->setAngle_2(ui->targetPosition->text().toDouble());
}
