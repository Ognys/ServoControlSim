/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "driveview.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_7;
    QVBoxLayout *verticalLayout_5;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label;
    QSpacerItem *horizontalSpacer_2;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *btnRandomCurrent;
    QLineEdit *currentPosition;
    QSpacerItem *horizontalSpacer;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_2;
    QSpacerItem *horizontalSpacer_4;
    QHBoxLayout *horizontalLayout;
    QPushButton *btnRandomTarget;
    QLineEdit *targetPosition;
    QSpacerItem *horizontalSpacer_3;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_8;
    QHBoxLayout *horizontalLayout_9;
    QLabel *label_3;
    QLineEdit *input_maxAllowableCurrent;
    QHBoxLayout *horizontalLayout_11;
    QLabel *label_4;
    QLineEdit *input_torqueConstant;
    QHBoxLayout *horizontalLayout_12;
    QLabel *label_5;
    QLineEdit *input_viscousFriction;
    QHBoxLayout *horizontalLayout_13;
    QHBoxLayout *horizontalLayout_16;
    QLabel *label_6;
    QLineEdit *input_maxSpeed;
    QHBoxLayout *horizontalLayout_15;
    QLabel *label_7;
    QLineEdit *input_dryFriction;
    QHBoxLayout *horizontalLayout_14;
    QLabel *label_8;
    QLineEdit *input_platformInertia;
    QHBoxLayout *horizontalLayout_17;
    QHBoxLayout *horizontalLayout_20;
    QLabel *label_9;
    QLineEdit *input_positionControl;
    QLabel *label_11;
    QHBoxLayout *horizontalLayout_19;
    QLineEdit *input_brakingCoefficient;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_21;
    QLabel *label_10;
    QLabel *label_currentSpeed;
    DriveView *driveView;
    QPushButton *start;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label = new QLabel(centralwidget);
        label->setObjectName("label");

        horizontalLayout_3->addWidget(label);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);


        verticalLayout_3->addLayout(horizontalLayout_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        btnRandomCurrent = new QPushButton(centralwidget);
        btnRandomCurrent->setObjectName("btnRandomCurrent");

        horizontalLayout_2->addWidget(btnRandomCurrent);

        currentPosition = new QLineEdit(centralwidget);
        currentPosition->setObjectName("currentPosition");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(currentPosition->sizePolicy().hasHeightForWidth());
        currentPosition->setSizePolicy(sizePolicy);
        currentPosition->setMinimumSize(QSize(40, 0));

        horizontalLayout_2->addWidget(currentPosition);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);


        verticalLayout_3->addLayout(horizontalLayout_2);


        verticalLayout_5->addLayout(verticalLayout_3);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");

        horizontalLayout_5->addWidget(label_2);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_4);


        verticalLayout_2->addLayout(horizontalLayout_5);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        btnRandomTarget = new QPushButton(centralwidget);
        btnRandomTarget->setObjectName("btnRandomTarget");

        horizontalLayout->addWidget(btnRandomTarget);

        targetPosition = new QLineEdit(centralwidget);
        targetPosition->setObjectName("targetPosition");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(40);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(targetPosition->sizePolicy().hasHeightForWidth());
        targetPosition->setSizePolicy(sizePolicy1);

        horizontalLayout->addWidget(targetPosition);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);


        verticalLayout_2->addLayout(horizontalLayout);


        verticalLayout_5->addLayout(verticalLayout_2);


        horizontalLayout_7->addLayout(verticalLayout_5);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");

        horizontalLayout_9->addWidget(label_3);

        input_maxAllowableCurrent = new QLineEdit(centralwidget);
        input_maxAllowableCurrent->setObjectName("input_maxAllowableCurrent");
        QSizePolicy sizePolicy2(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(input_maxAllowableCurrent->sizePolicy().hasHeightForWidth());
        input_maxAllowableCurrent->setSizePolicy(sizePolicy2);
        input_maxAllowableCurrent->setMinimumSize(QSize(0, 0));

        horizontalLayout_9->addWidget(input_maxAllowableCurrent);


        horizontalLayout_8->addLayout(horizontalLayout_9);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName("horizontalLayout_11");
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");

        horizontalLayout_11->addWidget(label_4);

        input_torqueConstant = new QLineEdit(centralwidget);
        input_torqueConstant->setObjectName("input_torqueConstant");

        horizontalLayout_11->addWidget(input_torqueConstant);


        horizontalLayout_8->addLayout(horizontalLayout_11);

        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setObjectName("horizontalLayout_12");
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");

        horizontalLayout_12->addWidget(label_5);

        input_viscousFriction = new QLineEdit(centralwidget);
        input_viscousFriction->setObjectName("input_viscousFriction");
        sizePolicy.setHeightForWidth(input_viscousFriction->sizePolicy().hasHeightForWidth());
        input_viscousFriction->setSizePolicy(sizePolicy);

        horizontalLayout_12->addWidget(input_viscousFriction);


        horizontalLayout_8->addLayout(horizontalLayout_12);


        verticalLayout_4->addLayout(horizontalLayout_8);

        horizontalLayout_13 = new QHBoxLayout();
        horizontalLayout_13->setObjectName("horizontalLayout_13");
        horizontalLayout_16 = new QHBoxLayout();
        horizontalLayout_16->setObjectName("horizontalLayout_16");
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");

        horizontalLayout_16->addWidget(label_6);

        input_maxSpeed = new QLineEdit(centralwidget);
        input_maxSpeed->setObjectName("input_maxSpeed");

        horizontalLayout_16->addWidget(input_maxSpeed);


        horizontalLayout_13->addLayout(horizontalLayout_16);

        horizontalLayout_15 = new QHBoxLayout();
        horizontalLayout_15->setObjectName("horizontalLayout_15");
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");

        horizontalLayout_15->addWidget(label_7);

        input_dryFriction = new QLineEdit(centralwidget);
        input_dryFriction->setObjectName("input_dryFriction");

        horizontalLayout_15->addWidget(input_dryFriction);


        horizontalLayout_13->addLayout(horizontalLayout_15);

        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setObjectName("horizontalLayout_14");
        label_8 = new QLabel(centralwidget);
        label_8->setObjectName("label_8");

        horizontalLayout_14->addWidget(label_8);

        input_platformInertia = new QLineEdit(centralwidget);
        input_platformInertia->setObjectName("input_platformInertia");

        horizontalLayout_14->addWidget(input_platformInertia);


        horizontalLayout_13->addLayout(horizontalLayout_14);


        verticalLayout_4->addLayout(horizontalLayout_13);

        horizontalLayout_17 = new QHBoxLayout();
        horizontalLayout_17->setObjectName("horizontalLayout_17");
        horizontalLayout_20 = new QHBoxLayout();
        horizontalLayout_20->setObjectName("horizontalLayout_20");
        label_9 = new QLabel(centralwidget);
        label_9->setObjectName("label_9");

        horizontalLayout_20->addWidget(label_9);

        input_positionControl = new QLineEdit(centralwidget);
        input_positionControl->setObjectName("input_positionControl");

        horizontalLayout_20->addWidget(input_positionControl);


        horizontalLayout_17->addLayout(horizontalLayout_20);

        label_11 = new QLabel(centralwidget);
        label_11->setObjectName("label_11");

        horizontalLayout_17->addWidget(label_11);

        horizontalLayout_19 = new QHBoxLayout();
        horizontalLayout_19->setObjectName("horizontalLayout_19");
        input_brakingCoefficient = new QLineEdit(centralwidget);
        input_brakingCoefficient->setObjectName("input_brakingCoefficient");

        horizontalLayout_19->addWidget(input_brakingCoefficient);


        horizontalLayout_17->addLayout(horizontalLayout_19);


        verticalLayout_4->addLayout(horizontalLayout_17);


        horizontalLayout_7->addLayout(verticalLayout_4);


        verticalLayout->addLayout(horizontalLayout_7);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayout_21 = new QHBoxLayout();
        horizontalLayout_21->setObjectName("horizontalLayout_21");
        label_10 = new QLabel(centralwidget);
        label_10->setObjectName("label_10");

        horizontalLayout_21->addWidget(label_10);

        label_currentSpeed = new QLabel(centralwidget);
        label_currentSpeed->setObjectName("label_currentSpeed");

        horizontalLayout_21->addWidget(label_currentSpeed);


        verticalLayout->addLayout(horizontalLayout_21);

        driveView = new DriveView(centralwidget);
        driveView->setObjectName("driveView");
        driveView->setMinimumSize(QSize(300, 300));

        verticalLayout->addWidget(driveView);

        start = new QPushButton(centralwidget);
        start->setObjectName("start");

        verticalLayout->addWidget(start);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "\320\242\320\265\320\272\321\203\321\211\320\265\320\265 \320\267\320\275\320\260\321\207\320\265\320\275\320\270\320\265:", nullptr));
        btnRandomCurrent->setText(QCoreApplication::translate("MainWindow", "\320\241\320\273\321\203\321\207\320\260\320\271\320\275\320\276", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\320\226\320\265\320\273\320\260\320\265\320\274\320\276\320\265 \320\267\320\275\320\260\321\207\320\265\320\275\320\270\320\265:", nullptr));
        btnRandomTarget->setText(QCoreApplication::translate("MainWindow", "\320\241\320\273\321\203\321\207\320\260\320\271\320\275\320\276", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "I<sub>max</sub>", nullptr));
        input_maxAllowableCurrent->setText(QString());
        label_4->setText(QCoreApplication::translate("MainWindow", "K<sub>t</sub>", nullptr));
        input_torqueConstant->setText(QString());
        label_5->setText(QCoreApplication::translate("MainWindow", "b", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "\317\211<sub>max</sub>", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "M<sub>c</sub>", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "J<sub>load</sub>", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "K<sub>p</sub>", nullptr));
        label_11->setText(QCoreApplication::translate("MainWindow", "K<sub>d</sub>", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "\320\241\320\272\320\276\321\200\320\276\321\201\321\202\321\214:", nullptr));
        label_currentSpeed->setText(QCoreApplication::translate("MainWindow", "0\302\260", nullptr));
        start->setText(QCoreApplication::translate("MainWindow", "statrt", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
