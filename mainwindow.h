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
    void simulationStep();

private:
    Ui::MainWindow *ui;
    servodrive sd;
    QTimer *simulationTimer;

private slots:
    void on_btnRandomCurrent_clicked();
    void on_currentPosition_textChanged();

    void on_btnRandomTarget_clicked();
    void on_targetPosition_textChanged();
};
#endif // MAINWINDOW_H
