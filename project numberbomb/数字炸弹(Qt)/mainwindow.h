#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTimer>
#include <QJsonObject>
#include <QJsonArray>
#include <QVector>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    enum GameMode {
        Classic,    // 经典模式
        TimeLimit,  // 限时模式
        AttemptLimit // 有限次数模式
    };

    struct GameStats {
        int totalGames[3] = {0};       // 各模式总游戏数
        int winGames[3] = {0};         // 各模式胜利数
        int loseGames[3] = {0};        // 各模式失败数
        int bestGuesses[3] = {-1};     // 各模式最佳猜测次数（-1表示未开始）
        int bestTime = -1;             // 限时模式最佳时间（秒）
        int currentStreak = 0;         // 当前连胜
        int maxStreak = 0;             // 最大连胜
        QVector<QJsonObject> gameHistory; // 游戏历史
    };

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void startGame();
    void checkGuess();
    void onNewGameActionTriggered();
    void saveStats();
    void loadStats();
    void updateStatsDisplay();
    void updateTimer();
    void onModeChanged(int index);
    void onGuessButtonClicked();

private:
    Ui::MainWindow *ui;
    int secretNumber;
    int minRange;
    int maxRange;
    bool gameStarted;
    int currentGuessCount;
    GameMode currentMode;
    int timeLimit;
    int attemptsLimit;
    int remainingTime;
    int remainingAttempts;
    QTimer *timer;
    GameStats stats;
};
#endif
