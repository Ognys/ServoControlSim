#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

#include "servodrive.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;


private:
    Ui::MainWindow *ui;
    servodrive sd;
    QTimer *simulationTimer;

    void simulationStep();

private slots:
    void on_btnRandomCurrent_clicked();
    void on_currentPosition_textChanged();

    void on_btnRandomTarget_clicked();
    void on_targetPosition_textChanged();

    void on_start_clicked();

    void on_input_maxAllowableCurrent_textChanged();
    void on_input_torqueConstant_textChanged();
    void on_input_viscousFriction_textChanged();
    void on_input_maxSpeed_textChanged();
    void on_input_dryFriction_textChanged();
    void on_input_platformInertia_textChanged();
    void on_input_positionControl_textChanged();
    void on_input_brakingCoefficient_textChanged();
};
#endif // MAINWINDOW_H
