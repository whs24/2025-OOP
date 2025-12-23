/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionNewGame;
    QAction *actionQuit;
    QWidget *centralWidget;
    QVBoxLayout *verticalLayout;
    QLabel *titleLabel;
    QHBoxLayout *modeLayout;
    QLabel *modeLabel;
    QComboBox *modeComboBox;
    QLabel *paramLabel;
    QSpinBox *paramSpinBox;
    QLabel *timerLabel;
    QLabel *attemptsLeftLabel;
    QLabel *instructionLabel;
    QLabel *currentRangeLabel;
    QLabel *resultLabel;
    QHBoxLayout *inputLayout;
    QSpinBox *guessSpinBox;
    QPushButton *guessButton;
    QPushButton *startButton;
    QLabel *historyLabel;
    QListWidget *historyListWidget;
    QGroupBox *statsGroupBox;
    QGridLayout *statsLayout;
    QLabel *statsTotalGamesLabel;
    QLabel *statsTotalGamesValue;
    QLabel *statsWinGamesLabel;
    QLabel *statsWinGamesValue;
    QLabel *statsLoseGamesLabel;
    QLabel *statsLoseGamesValue;
    QLabel *statsCurrentStreakLabel;
    QLabel *statsCurrentStreakValue;
    QLabel *statsMaxStreakLabel;
    QLabel *statsMaxStreakValue;
    QLabel *statsBestGuessesLabel;
    QLabel *statsBestGuessesValue;
    QMenuBar *menuBar;
    QMenu *menuGame;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(480, 780);
        actionNewGame = new QAction(MainWindow);
        actionNewGame->setObjectName("actionNewGame");
        actionQuit = new QAction(MainWindow);
        actionQuit->setObjectName("actionQuit");
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName("centralWidget");
        verticalLayout = new QVBoxLayout(centralWidget);
        verticalLayout->setObjectName("verticalLayout");
        titleLabel = new QLabel(centralWidget);
        titleLabel->setObjectName("titleLabel");
        QFont font;
        font.setPointSize(24);
        font.setBold(true);
        titleLabel->setFont(font);
        titleLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(titleLabel);

        modeLayout = new QHBoxLayout();
        modeLayout->setObjectName("modeLayout");
        modeLabel = new QLabel(centralWidget);
        modeLabel->setObjectName("modeLabel");

        modeLayout->addWidget(modeLabel);

        modeComboBox = new QComboBox(centralWidget);
        modeComboBox->addItem(QString());
        modeComboBox->addItem(QString());
        modeComboBox->addItem(QString());
        modeComboBox->setObjectName("modeComboBox");

        modeLayout->addWidget(modeComboBox);

        paramLabel = new QLabel(centralWidget);
        paramLabel->setObjectName("paramLabel");

        modeLayout->addWidget(paramLabel);

        paramSpinBox = new QSpinBox(centralWidget);
        paramSpinBox->setObjectName("paramSpinBox");
        paramSpinBox->setMinimum(10);
        paramSpinBox->setMaximum(300);
        paramSpinBox->setValue(60);

        modeLayout->addWidget(paramSpinBox);


        verticalLayout->addLayout(modeLayout);

        timerLabel = new QLabel(centralWidget);
        timerLabel->setObjectName("timerLabel");
        timerLabel->setVisible(false);
        timerLabel->setStyleSheet(QString::fromUtf8("color: red; font-size: 16px;"));
        timerLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(timerLabel);

        attemptsLeftLabel = new QLabel(centralWidget);
        attemptsLeftLabel->setObjectName("attemptsLeftLabel");
        attemptsLeftLabel->setVisible(false);
        attemptsLeftLabel->setStyleSheet(QString::fromUtf8("color: purple; font-size: 16px;"));
        attemptsLeftLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(attemptsLeftLabel);

        instructionLabel = new QLabel(centralWidget);
        instructionLabel->setObjectName("instructionLabel");
        instructionLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);
        instructionLabel->setWordWrap(true);

        verticalLayout->addWidget(instructionLabel);

        currentRangeLabel = new QLabel(centralWidget);
        currentRangeLabel->setObjectName("currentRangeLabel");
        QFont font1;
        font1.setPointSize(16);
        currentRangeLabel->setFont(font1);
        currentRangeLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(currentRangeLabel);

        resultLabel = new QLabel(centralWidget);
        resultLabel->setObjectName("resultLabel");
        resultLabel->setStyleSheet(QString::fromUtf8("color: yellow; font-size: 16px;"));
        resultLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(resultLabel);

        inputLayout = new QHBoxLayout();
        inputLayout->setObjectName("inputLayout");
        guessSpinBox = new QSpinBox(centralWidget);
        guessSpinBox->setObjectName("guessSpinBox");
        guessSpinBox->setEnabled(false);
        guessSpinBox->setMinimum(1);
        guessSpinBox->setMaximum(100);

        inputLayout->addWidget(guessSpinBox);

        guessButton = new QPushButton(centralWidget);
        guessButton->setObjectName("guessButton");
        guessButton->setEnabled(false);

        inputLayout->addWidget(guessButton);


        verticalLayout->addLayout(inputLayout);

        startButton = new QPushButton(centralWidget);
        startButton->setObjectName("startButton");
        QFont font2;
        font2.setPointSize(14);
        font2.setBold(true);
        startButton->setFont(font2);

        verticalLayout->addWidget(startButton);

        historyLabel = new QLabel(centralWidget);
        historyLabel->setObjectName("historyLabel");
        historyLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(historyLabel);

        historyListWidget = new QListWidget(centralWidget);
        historyListWidget->setObjectName("historyListWidget");

        verticalLayout->addWidget(historyListWidget);

        statsGroupBox = new QGroupBox(centralWidget);
        statsGroupBox->setObjectName("statsGroupBox");
        statsLayout = new QGridLayout(statsGroupBox);
        statsLayout->setObjectName("statsLayout");
        statsTotalGamesLabel = new QLabel(statsGroupBox);
        statsTotalGamesLabel->setObjectName("statsTotalGamesLabel");

        statsLayout->addWidget(statsTotalGamesLabel, 0, 0, 1, 1);

        statsTotalGamesValue = new QLabel(statsGroupBox);
        statsTotalGamesValue->setObjectName("statsTotalGamesValue");

        statsLayout->addWidget(statsTotalGamesValue, 0, 1, 1, 1);

        statsWinGamesLabel = new QLabel(statsGroupBox);
        statsWinGamesLabel->setObjectName("statsWinGamesLabel");

        statsLayout->addWidget(statsWinGamesLabel, 1, 0, 1, 1);

        statsWinGamesValue = new QLabel(statsGroupBox);
        statsWinGamesValue->setObjectName("statsWinGamesValue");

        statsLayout->addWidget(statsWinGamesValue, 1, 1, 1, 1);

        statsLoseGamesLabel = new QLabel(statsGroupBox);
        statsLoseGamesLabel->setObjectName("statsLoseGamesLabel");

        statsLayout->addWidget(statsLoseGamesLabel, 2, 0, 1, 1);

        statsLoseGamesValue = new QLabel(statsGroupBox);
        statsLoseGamesValue->setObjectName("statsLoseGamesValue");

        statsLayout->addWidget(statsLoseGamesValue, 2, 1, 1, 1);

        statsCurrentStreakLabel = new QLabel(statsGroupBox);
        statsCurrentStreakLabel->setObjectName("statsCurrentStreakLabel");

        statsLayout->addWidget(statsCurrentStreakLabel, 3, 0, 1, 1);

        statsCurrentStreakValue = new QLabel(statsGroupBox);
        statsCurrentStreakValue->setObjectName("statsCurrentStreakValue");

        statsLayout->addWidget(statsCurrentStreakValue, 3, 1, 1, 1);

        statsMaxStreakLabel = new QLabel(statsGroupBox);
        statsMaxStreakLabel->setObjectName("statsMaxStreakLabel");

        statsLayout->addWidget(statsMaxStreakLabel, 4, 0, 1, 1);

        statsMaxStreakValue = new QLabel(statsGroupBox);
        statsMaxStreakValue->setObjectName("statsMaxStreakValue");

        statsLayout->addWidget(statsMaxStreakValue, 4, 1, 1, 1);

        statsBestGuessesLabel = new QLabel(statsGroupBox);
        statsBestGuessesLabel->setObjectName("statsBestGuessesLabel");

        statsLayout->addWidget(statsBestGuessesLabel, 5, 0, 1, 1);

        statsBestGuessesValue = new QLabel(statsGroupBox);
        statsBestGuessesValue->setObjectName("statsBestGuessesValue");

        statsLayout->addWidget(statsBestGuessesValue, 5, 1, 1, 1);


        verticalLayout->addWidget(statsGroupBox);

        MainWindow->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(MainWindow);
        menuBar->setObjectName("menuBar");
        menuBar->setGeometry(QRect(0, 0, 480, 18));
        menuGame = new QMenu(menuBar);
        menuGame->setObjectName("menuGame");
        MainWindow->setMenuBar(menuBar);

        menuBar->addAction(menuGame->menuAction());
        menuGame->addAction(actionNewGame);
        menuGame->addAction(actionQuit);

        retranslateUi(MainWindow);
        QObject::connect(guessButton, SIGNAL(clicked()), MainWindow, SLOT(onGuessButtonClicked()));
        QObject::connect(startButton, SIGNAL(clicked()), MainWindow, SLOT(startGame()));
        QObject::connect(actionNewGame, SIGNAL(triggered()), MainWindow, SLOT(onNewGameActionTriggered()));
        QObject::connect(actionQuit, &QAction::triggered, MainWindow, qOverload<>(&QMainWindow::close));
        QObject::connect(modeComboBox, SIGNAL(currentIndexChanged(int)), MainWindow, SLOT(onModeChanged(int)));

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\346\225\260\345\255\227\347\202\270\345\274\271\346\270\270\346\210\217", nullptr));
        actionNewGame->setText(QCoreApplication::translate("MainWindow", "\346\226\260\346\270\270\346\210\217", nullptr));
        actionQuit->setText(QCoreApplication::translate("MainWindow", "\351\200\200\345\207\272", nullptr));
        titleLabel->setText(QCoreApplication::translate("MainWindow", "\346\225\260\345\255\227\347\202\270\345\274\271", nullptr));
        modeLabel->setText(QCoreApplication::translate("MainWindow", "\346\270\270\346\210\217\346\250\241\345\274\217:", nullptr));
        modeComboBox->setItemText(0, QCoreApplication::translate("MainWindow", "\347\273\217\345\205\270\346\250\241\345\274\217", nullptr));
        modeComboBox->setItemText(1, QCoreApplication::translate("MainWindow", "\351\231\220\346\227\266\346\250\241\345\274\217", nullptr));
        modeComboBox->setItemText(2, QCoreApplication::translate("MainWindow", "\346\234\211\351\231\220\346\254\241\346\225\260\346\250\241\345\274\217", nullptr));

        paramLabel->setText(QCoreApplication::translate("MainWindow", "\346\227\266\351\227\264\351\231\220\345\210\266(\347\247\222):", nullptr));
        timerLabel->setText(QCoreApplication::translate("MainWindow", "\346\227\266\351\227\264: --", nullptr));
        attemptsLeftLabel->setText(QCoreApplication::translate("MainWindow", "\345\211\251\344\275\231\346\254\241\346\225\260: --", nullptr));
        instructionLabel->setText(QCoreApplication::translate("MainWindow", "\347\214\234\344\270\200\344\270\2521-100\344\271\213\351\227\264\347\232\204\346\225\260\345\255\227\357\274\214\346\210\221\344\274\232\346\217\220\347\244\272\344\275\240\347\214\234\347\232\204\346\225\260\345\255\227\346\230\257\345\244\247\344\272\206\350\277\230\346\230\257\345\260\217\344\272\206\343\200\202", nullptr));
        currentRangeLabel->setText(QCoreApplication::translate("MainWindow", "\350\214\203\345\233\264: 1-100", nullptr));
        resultLabel->setText(QCoreApplication::translate("MainWindow", "\347\202\271\345\207\273\345\274\200\345\247\213\346\270\270\346\210\217\346\214\211\351\222\256\345\274\200\345\247\213\346\226\260\346\270\270\346\210\217", nullptr));
        guessButton->setText(QCoreApplication::translate("MainWindow", "\347\214\234\344\270\200\347\214\234", nullptr));
        startButton->setText(QCoreApplication::translate("MainWindow", "\345\274\200\345\247\213\346\270\270\346\210\217", nullptr));
        historyLabel->setText(QCoreApplication::translate("MainWindow", "\345\216\206\345\217\262\350\256\260\345\275\225:", nullptr));
        statsGroupBox->setTitle(QCoreApplication::translate("MainWindow", "\346\270\270\346\210\217\347\273\237\350\256\241", nullptr));
        statsTotalGamesLabel->setText(QCoreApplication::translate("MainWindow", "\346\200\273\346\270\270\346\210\217\346\225\260:", nullptr));
        statsTotalGamesValue->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        statsWinGamesLabel->setText(QCoreApplication::translate("MainWindow", "\350\203\234\345\210\251\346\254\241\346\225\260:", nullptr));
        statsWinGamesValue->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        statsLoseGamesLabel->setText(QCoreApplication::translate("MainWindow", "\345\244\261\350\264\245\346\254\241\346\225\260:", nullptr));
        statsLoseGamesValue->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        statsCurrentStreakLabel->setText(QCoreApplication::translate("MainWindow", "\345\275\223\345\211\215\350\277\236\350\203\234:", nullptr));
        statsCurrentStreakValue->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        statsMaxStreakLabel->setText(QCoreApplication::translate("MainWindow", "\346\234\200\345\244\247\350\277\236\350\203\234:", nullptr));
        statsMaxStreakValue->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        statsBestGuessesLabel->setText(QCoreApplication::translate("MainWindow", "\346\234\200\344\275\263\347\214\234\346\265\213:", nullptr));
        statsBestGuessesValue->setText(QCoreApplication::translate("MainWindow", "\346\227\240", nullptr));
        menuGame->setTitle(QCoreApplication::translate("MainWindow", "\346\270\270\346\210\217", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
