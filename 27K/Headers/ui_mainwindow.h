/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>
#include "myglwidget.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout_2;
    QGridLayout *gridLayout;
    QFrame *glFrame;
    QGridLayout *gridLayout_9;
    QGridLayout *gridLayout_4;
    QFrame *glHeaderFrame;
    QGridLayout *gridLayout_11;
    QLabel *glTitleLabel;
    MyGLWidget *modelWidget;
    QFrame *logFrame;
    QGridLayout *gridLayout_8;
    QGridLayout *gridLayout_6;
    QFrame *logHeaderFrame;
    QGridLayout *gridLayout_12;
    QLabel *logTitleLabel;
    QTextEdit *logTextEdit;
    QFrame *cameraFrame;
    QGridLayout *gridLayout_5;
    QGridLayout *gridLayout_3;
    QFrame *cameraHeaderFrame;
    QGridLayout *gridLayout_10;
    QLabel *cameraTitleLabel;
    QFrame *cameraContentFrame;
    QGridLayout *gridLayout_14;
    QLabel *cameraLabel;
    QFrame *dataFrame;
    QGridLayout *gridLayout_7;
    QFrame *dataHeaderFrame;
    QGridLayout *gridLayout_13;
    QLabel *dataTitleLabel;
    QFrame *dataContentFrame;
    QGridLayout *gridLayout_15;
    QFrame *imuFrame;
    QGridLayout *gridLayout_16;
    QFrame *gpsFrame;
    QFrame *colorFrame;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1140, 864);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout_2 = new QGridLayout(centralwidget);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(8, 8, 8, 8);
        glFrame = new QFrame(centralwidget);
        glFrame->setObjectName("glFrame");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(glFrame->sizePolicy().hasHeightForWidth());
        glFrame->setSizePolicy(sizePolicy);
        glFrame->setMinimumSize(QSize(400, 0));
        glFrame->setMaximumSize(QSize(16777215, 16777215));
        glFrame->setFrameShape(QFrame::Shape::StyledPanel);
        glFrame->setFrameShadow(QFrame::Shadow::Raised);
        gridLayout_9 = new QGridLayout(glFrame);
        gridLayout_9->setObjectName("gridLayout_9");
        gridLayout_4 = new QGridLayout();
        gridLayout_4->setObjectName("gridLayout_4");
        glHeaderFrame = new QFrame(glFrame);
        glHeaderFrame->setObjectName("glHeaderFrame");
        glHeaderFrame->setMinimumSize(QSize(0, 40));
        glHeaderFrame->setMaximumSize(QSize(16777215, 40));
        glHeaderFrame->setFrameShape(QFrame::Shape::StyledPanel);
        glHeaderFrame->setFrameShadow(QFrame::Shadow::Raised);
        gridLayout_11 = new QGridLayout(glHeaderFrame);
        gridLayout_11->setObjectName("gridLayout_11");
        glTitleLabel = new QLabel(glHeaderFrame);
        glTitleLabel->setObjectName("glTitleLabel");

        gridLayout_11->addWidget(glTitleLabel, 0, 0, 1, 1);


        gridLayout_4->addWidget(glHeaderFrame, 0, 0, 1, 1);

        modelWidget = new MyGLWidget(glFrame);
        modelWidget->setObjectName("modelWidget");
        modelWidget->setStyleSheet(QString::fromUtf8(""));

        gridLayout_4->addWidget(modelWidget, 1, 0, 1, 1);


        gridLayout_9->addLayout(gridLayout_4, 0, 0, 1, 1);


        gridLayout->addWidget(glFrame, 0, 1, 1, 1);

        logFrame = new QFrame(centralwidget);
        logFrame->setObjectName("logFrame");
        sizePolicy.setHeightForWidth(logFrame->sizePolicy().hasHeightForWidth());
        logFrame->setSizePolicy(sizePolicy);
        logFrame->setMinimumSize(QSize(700, 100));
        logFrame->setMaximumSize(QSize(16777215, 16777215));
        logFrame->setFrameShape(QFrame::Shape::StyledPanel);
        logFrame->setFrameShadow(QFrame::Shadow::Raised);
        gridLayout_8 = new QGridLayout(logFrame);
        gridLayout_8->setObjectName("gridLayout_8");
        gridLayout_6 = new QGridLayout();
        gridLayout_6->setObjectName("gridLayout_6");
        logHeaderFrame = new QFrame(logFrame);
        logHeaderFrame->setObjectName("logHeaderFrame");
        logHeaderFrame->setMinimumSize(QSize(0, 40));
        logHeaderFrame->setMaximumSize(QSize(16777215, 40));
        logHeaderFrame->setSizeIncrement(QSize(0, 0));
        logHeaderFrame->setFrameShape(QFrame::Shape::StyledPanel);
        logHeaderFrame->setFrameShadow(QFrame::Shadow::Raised);
        gridLayout_12 = new QGridLayout(logHeaderFrame);
        gridLayout_12->setObjectName("gridLayout_12");
        logTitleLabel = new QLabel(logHeaderFrame);
        logTitleLabel->setObjectName("logTitleLabel");

        gridLayout_12->addWidget(logTitleLabel, 0, 0, 1, 1);


        gridLayout_6->addWidget(logHeaderFrame, 0, 0, 1, 1);

        logTextEdit = new QTextEdit(logFrame);
        logTextEdit->setObjectName("logTextEdit");
        logTextEdit->setReadOnly(true);

        gridLayout_6->addWidget(logTextEdit, 1, 0, 1, 1);


        gridLayout_8->addLayout(gridLayout_6, 0, 0, 1, 1);


        gridLayout->addWidget(logFrame, 1, 0, 1, 1);

        cameraFrame = new QFrame(centralwidget);
        cameraFrame->setObjectName("cameraFrame");
        cameraFrame->setEnabled(true);
        sizePolicy.setHeightForWidth(cameraFrame->sizePolicy().hasHeightForWidth());
        cameraFrame->setSizePolicy(sizePolicy);
        cameraFrame->setMinimumSize(QSize(0, 0));
        cameraFrame->setMaximumSize(QSize(16777215, 16777215));
        cameraFrame->setStyleSheet(QString::fromUtf8(""));
        cameraFrame->setFrameShape(QFrame::Shape::StyledPanel);
        cameraFrame->setFrameShadow(QFrame::Shadow::Raised);
        gridLayout_5 = new QGridLayout(cameraFrame);
        gridLayout_5->setObjectName("gridLayout_5");
        gridLayout_3 = new QGridLayout();
        gridLayout_3->setObjectName("gridLayout_3");
        cameraHeaderFrame = new QFrame(cameraFrame);
        cameraHeaderFrame->setObjectName("cameraHeaderFrame");
        cameraHeaderFrame->setMinimumSize(QSize(0, 40));
        cameraHeaderFrame->setMaximumSize(QSize(16777215, 40));
        cameraHeaderFrame->setSizeIncrement(QSize(0, 0));
        cameraHeaderFrame->setStyleSheet(QString::fromUtf8("background: transparent;"));
        cameraHeaderFrame->setFrameShape(QFrame::Shape::StyledPanel);
        cameraHeaderFrame->setFrameShadow(QFrame::Shadow::Raised);
        gridLayout_10 = new QGridLayout(cameraHeaderFrame);
        gridLayout_10->setObjectName("gridLayout_10");
        cameraTitleLabel = new QLabel(cameraHeaderFrame);
        cameraTitleLabel->setObjectName("cameraTitleLabel");

        gridLayout_10->addWidget(cameraTitleLabel, 0, 0, 1, 1);


        gridLayout_3->addWidget(cameraHeaderFrame, 0, 0, 1, 1);

        cameraContentFrame = new QFrame(cameraFrame);
        cameraContentFrame->setObjectName("cameraContentFrame");
        cameraContentFrame->setStyleSheet(QString::fromUtf8("background:transparent;"));
        cameraContentFrame->setFrameShape(QFrame::Shape::StyledPanel);
        cameraContentFrame->setFrameShadow(QFrame::Shadow::Raised);
        gridLayout_14 = new QGridLayout(cameraContentFrame);
        gridLayout_14->setObjectName("gridLayout_14");
        cameraLabel = new QLabel(cameraContentFrame);
        cameraLabel->setObjectName("cameraLabel");
        cameraLabel->setStyleSheet(QString::fromUtf8("background: tranparent;"));

        gridLayout_14->addWidget(cameraLabel, 0, 0, 1, 1);


        gridLayout_3->addWidget(cameraContentFrame, 1, 0, 1, 1);


        gridLayout_5->addLayout(gridLayout_3, 0, 0, 1, 1);


        gridLayout->addWidget(cameraFrame, 0, 0, 1, 1);

        dataFrame = new QFrame(centralwidget);
        dataFrame->setObjectName("dataFrame");
        sizePolicy.setHeightForWidth(dataFrame->sizePolicy().hasHeightForWidth());
        dataFrame->setSizePolicy(sizePolicy);
        dataFrame->setMinimumSize(QSize(0, 0));
        dataFrame->setFrameShape(QFrame::Shape::StyledPanel);
        dataFrame->setFrameShadow(QFrame::Shadow::Raised);
        gridLayout_7 = new QGridLayout(dataFrame);
        gridLayout_7->setObjectName("gridLayout_7");
        dataHeaderFrame = new QFrame(dataFrame);
        dataHeaderFrame->setObjectName("dataHeaderFrame");
        dataHeaderFrame->setMinimumSize(QSize(0, 40));
        dataHeaderFrame->setMaximumSize(QSize(16777215, 40));
        dataHeaderFrame->setFrameShape(QFrame::Shape::StyledPanel);
        dataHeaderFrame->setFrameShadow(QFrame::Shadow::Raised);
        gridLayout_13 = new QGridLayout(dataHeaderFrame);
        gridLayout_13->setObjectName("gridLayout_13");
        dataTitleLabel = new QLabel(dataHeaderFrame);
        dataTitleLabel->setObjectName("dataTitleLabel");
        dataTitleLabel->setStyleSheet(QString::fromUtf8(""));

        gridLayout_13->addWidget(dataTitleLabel, 0, 0, 1, 1);


        gridLayout_7->addWidget(dataHeaderFrame, 0, 0, 1, 1);

        dataContentFrame = new QFrame(dataFrame);
        dataContentFrame->setObjectName("dataContentFrame");
        dataContentFrame->setFrameShape(QFrame::Shape::StyledPanel);
        dataContentFrame->setFrameShadow(QFrame::Shadow::Raised);
        gridLayout_15 = new QGridLayout(dataContentFrame);
        gridLayout_15->setObjectName("gridLayout_15");
        imuFrame = new QFrame(dataContentFrame);
        imuFrame->setObjectName("imuFrame");
        imuFrame->setFrameShape(QFrame::Shape::StyledPanel);
        imuFrame->setFrameShadow(QFrame::Shadow::Raised);
        gridLayout_16 = new QGridLayout(imuFrame);
        gridLayout_16->setObjectName("gridLayout_16");

        gridLayout_15->addWidget(imuFrame, 0, 0, 1, 1);

        gpsFrame = new QFrame(dataContentFrame);
        gpsFrame->setObjectName("gpsFrame");
        gpsFrame->setFrameShape(QFrame::Shape::StyledPanel);
        gpsFrame->setFrameShadow(QFrame::Shadow::Raised);

        gridLayout_15->addWidget(gpsFrame, 0, 1, 1, 1);

        colorFrame = new QFrame(dataContentFrame);
        colorFrame->setObjectName("colorFrame");
        colorFrame->setFrameShape(QFrame::Shape::StyledPanel);
        colorFrame->setFrameShadow(QFrame::Shadow::Raised);

        gridLayout_15->addWidget(colorFrame, 1, 0, 1, 2);


        gridLayout_7->addWidget(dataContentFrame, 1, 0, 1, 1);


        gridLayout->addWidget(dataFrame, 1, 1, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        glTitleLabel->setText(QCoreApplication::translate("MainWindow", "3D MODEL", nullptr));
        logTitleLabel->setText(QCoreApplication::translate("MainWindow", "LOG", nullptr));
        cameraTitleLabel->setText(QCoreApplication::translate("MainWindow", "KAMERA", nullptr));
        cameraLabel->setText(QString());
        dataTitleLabel->setText(QCoreApplication::translate("MainWindow", "IMU GPS", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
