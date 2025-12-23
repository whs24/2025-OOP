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

#endif // MAINWINDOW_H

#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QRandomGenerator>
#include <QFile>
#include <QJsonDocument>
#include <QDateTime>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , minRange(1)
    , maxRange(100)
    , gameStarted(false)
    , currentGuessCount(0)
    , currentMode(Classic)
    , timeLimit(60)
    , attemptsLimit(10)
    , remainingTime(0)
    , remainingAttempts(0)
{
    ui->setupUi(this);

    // 初始化计时器
    timer = new QTimer(this);
    connect(timer, &QTimer::timeout, this, &MainWindow::updateTimer);

    // 初始化UI状态
    ui->guessSpinBox->setEnabled(false);
    ui->guessButton->setEnabled(false);
    ui->timerLabel->setVisible(false);
    ui->attemptsLeftLabel->setVisible(false);

    // 加载统计数据
    loadStats();
    updateStatsDisplay();

    // 设置模式选择初始状态
    onModeChanged(0);
}

MainWindow::~MainWindow()
{
    saveStats();
    delete ui;
}

void MainWindow::startGame()
{
    // 重置游戏状态
    gameStarted = true;
    currentGuessCount = 0;

    // 生成随机数
    // 重置范围
    minRange = 1;
    maxRange = 100;

    secretNumber = QRandomGenerator::global()->bounded(minRange, maxRange + 1);

    // 重置范围
    minRange = 1;
    maxRange = 100;

    // 清空历史记录
    ui->historyListWidget->clear();

    // 更新UI
    ui->currentRangeLabel->setText(QString("范围: %1-%2").arg(minRange).arg(maxRange));
    ui->resultLabel->setText("游戏开始，请猜一个数字!");
    ui->guessSpinBox->setEnabled(true);
    ui->guessButton->setEnabled(true);
    ui->guessSpinBox->setRange(minRange, maxRange);  // 设置SpinBox范围
    ui->guessSpinBox->setValue((minRange + maxRange) / 2);
    ui->guessSpinBox->setFocus();

    // 根据模式初始化
    if (currentMode == TimeLimit) {
        timeLimit = ui->paramSpinBox->value();
        remainingTime = timeLimit;
        ui->timerLabel->setText(QString("时间: %1").arg(remainingTime));
        ui->timerLabel->setVisible(true);
        ui->attemptsLeftLabel->setVisible(false);
        timer->start(1000);
    } else if (currentMode == AttemptLimit) {
        attemptsLimit = ui->paramSpinBox->value();
        remainingAttempts = attemptsLimit;
        ui->attemptsLeftLabel->setText(QString("剩余次数: %1").arg(remainingAttempts));
        ui->attemptsLeftLabel->setVisible(true);
        ui->timerLabel->setVisible(false);
        timer->stop();
    } else {
        ui->timerLabel->setVisible(false);
        ui->attemptsLeftLabel->setVisible(false);
        timer->stop();
}

void MainWindow::checkGuess()
{
    if (!gameStarted) return;

    currentGuessCount++;
    int guess = ui->guessSpinBox->value();

    // 添加到历史记录
    QString historyItem = QString("猜测 #%1: %2 - %3")
                              .arg(currentGuessCount)
                              .arg(guess)
                              .arg(guess < secretNumber ? "太小" : "太大");
    ui->historyListWidget->addItem(historyItem);
    ui->historyListWidget->scrollToBottom();

    // 检查猜测结果
    if (guess == secretNumber) {
        // 猜对了
        timer->stop();
        gameStarted = false;
        ui->guessSpinBox->setEnabled(false);
        ui->guessButton->setEnabled(false);

        QString resultText = QString("恭喜你，猜对了！炸弹数字是 %1，你用了 %2 次猜测")
                                 .arg(secretNumber)
                                 .arg(currentGuessCount);

        if (currentMode == TimeLimit) {
            resultText += QString("，用时 %1 秒").arg(timeLimit - remainingTime);
        }

        ui->resultLabel->setText(resultText);

        // 更新统计
        stats.totalGames[currentMode]++;
        stats.winGames[currentMode]++;
        stats.currentStreak++;

        if (stats.currentStreak > stats.maxStreak) {
            stats.maxStreak = stats.currentStreak;
        }

        // 更新最佳猜测次数
        if (stats.bestGuesses[currentMode] == -1 || currentGuessCount < stats.bestGuesses[currentMode]) {
            stats.bestGuesses[currentMode] = currentGuessCount;
        }

        // 更新最佳时间（限时模式）
        if (currentMode == TimeLimit) {
            int timeUsed = timeLimit - remainingTime;
            if (stats.bestTime == -1 || timeUsed < stats.bestTime) {
                stats.bestTime = timeUsed;
            }
        }

        // 添加游戏记录
        QJsonObject gameRecord;
        gameRecord["date"] = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
        gameRecord["mode"] = currentMode;
        gameRecord["isWin"] = true;
        gameRecord["guesses"] = currentGuessCount;

        if (currentMode == TimeLimit) {
            gameRecord["timeUsed"] = timeLimit - remainingTime;
        } else if (currentMode == AttemptLimit) {
            gameRecord["attemptsLeft"] = remainingAttempts;
        }

        stats.gameHistory.prepend(gameRecord);

        // 只保留最近的10条记录
        if (stats.gameHistory.size() > 10) {
            stats.gameHistory.resize(10);
        }

        // 保存统计并更新显示
        saveStats();
        updateStatsDisplay();

    } else if (guess < secretNumber) {
        // 猜小了
        if (guess > minRange)
            minRange = guess + 1;
        ui->resultLabel->setText("猜的数字太小了！再大一点...");
    } else {
        // 猜大了
        if (guess < maxRange)
            maxRange = guess - 1;
        ui->resultLabel->setText("猜的数字太大了！再小一点...");
    }

    // 更新范围标签和SpinBox范围
    ui->currentRangeLabel->setText(QString("范围: %1-%2").arg(minRange).arg(maxRange));
    ui->guessSpinBox->setRange(minRange, maxRange);  // 确保SpinBox范围正确
    ui->guessSpinBox->setValue((minRange + maxRange) / 2);

    // 检查有限次数模式是否用完次数
    if (currentMode == AttemptLimit) {
        remainingAttempts--;
        ui->attemptsLeftLabel->setText(QString("剩余次数: %1").arg(remainingAttempts));

        if (remainingAttempts == 0) {
            timer->stop();
            gameStarted = false;
            ui->guessSpinBox->setEnabled(false);
            ui->guessButton->setEnabled(false);
            ui->resultLabel->setText(QString("游戏结束！炸弹数字是 %1").arg(secretNumber));

            // 更新统计 - 失败
            stats.totalGames[currentMode]++;
            stats.loseGames[currentMode]++;
            stats.currentStreak = 0;

            // 添加游戏记录（修复猜测次数）
            QJsonObject gameRecord;
            gameRecord["date"] = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
            gameRecord["mode"] = currentMode;
            gameRecord["isWin"] = false;
            gameRecord["guesses"] = currentGuessCount; // 正确记录已进行的猜测次数
            stats.gameHistory.prepend(gameRecord);

            // 保存统计并更新显示
            saveStats();
            updateStatsDisplay();
        }
    }
}

void MainWindow::onNewGameActionTriggered()
{
    // 重置游戏状态
    gameStarted = false;
    timer->stop();
    ui->timerLabel->setVisible(false);
    ui->attemptsLeftLabel->setVisible(false);

    // 重置范围
    minRange = 1;
    maxRange = 100;

    ui->currentRangeLabel->setText(QString("范围: %1-%2").arg(minRange).arg(maxRange));
    ui->resultLabel->setText("点击开始游戏按钮开始新游戏");
    ui->guessSpinBox->setEnabled(false);
    ui->guessButton->setEnabled(false);
    ui->historyListWidget->clear();
}

void MainWindow::updateTimer()
{
    if (currentMode != TimeLimit || !gameStarted) return;

    remainingTime--;
    ui->timerLabel->setText(QString("时间: %1").arg(remainingTime));

    if (remainingTime <= 0) {
        timer->stop();
        gameStarted = false;
        ui->guessSpinBox->setEnabled(false);
        ui->guessButton->setEnabled(false);
        ui->resultLabel->setText(QString("时间到！炸弹数字是 %1").arg(secretNumber));

        // 更新统计 - 失败
        stats.totalGames[currentMode]++;
        stats.loseGames[currentMode]++;
        stats.currentStreak = 0;

        // 添加游戏记录
        QJsonObject gameRecord;
        gameRecord["date"] = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
        gameRecord["mode"] = currentMode;
        gameRecord["isWin"] = false;
        gameRecord["guesses"] = currentGuessCount;

        stats.gameHistory.prepend(gameRecord);

        // 保存统计并更新显示
        saveStats();
        updateStatsDisplay();
    }
}

void MainWindow::onModeChanged(int index) {
    currentMode = static_cast<GameMode>(index);
    timer->stop(); // 关键修复：切换模式时先停止计时器

    if (currentMode == TimeLimit) {
        ui->paramLabel->setText("时间限制(秒):");
        ui->paramSpinBox->setRange(10, 300);
        ui->paramSpinBox->setValue(60);
        ui->paramSpinBox->setEnabled(true);
    } else if (currentMode == AttemptLimit) {
        ui->paramLabel->setText("尝试次数:");
        ui->paramSpinBox->setRange(3, 30);
        ui->paramSpinBox->setValue(10);
        ui->paramSpinBox->setEnabled(true);
    } else {
        ui->paramLabel->setText("参数:");
        ui->paramSpinBox->setRange(1, 1);
        ui->paramSpinBox->setValue(1);
        ui->paramSpinBox->setEnabled(false);
    }
}

void MainWindow::saveStats()
{
    QJsonObject statsObject;

    // 保存各模式统计
    QJsonArray totalGamesArray;
    QJsonArray winGamesArray;
    QJsonArray loseGamesArray;
    QJsonArray bestGuessesArray;

    for (int i = 0; i < 3; i++) {
        totalGamesArray.append(stats.totalGames[i]);
        winGamesArray.append(stats.winGames[i]);
        loseGamesArray.append(stats.loseGames[i]);
        bestGuessesArray.append(stats.bestGuesses[i]);
    }

    statsObject["totalGames"] = totalGamesArray;
    statsObject["winGames"] = winGamesArray;
    statsObject["loseGames"] = loseGamesArray;
    statsObject["bestGuesses"] = bestGuessesArray;
    statsObject["bestTime"] = stats.bestTime;
    statsObject["currentStreak"] = stats.currentStreak;
    statsObject["maxStreak"] = stats.maxStreak;

    // 保存游戏历史
    QJsonArray historyArray;
    for (const QJsonObject &record : stats.gameHistory) {
        historyArray.append(record);
    }
    statsObject["gameHistory"] = historyArray;

    // 写入文件
    QFile file("stats.json");
    if (file.open(QIODevice::WriteOnly)) {
        QJsonDocument doc(statsObject);
        file.write(doc.toJson());
        file.close();
    }
}

void MainWindow::loadStats()
{
    QFile file("stats.json");
    if (file.open(QIODevice::ReadOnly)) {
        QByteArray data = file.readAll();
        QJsonDocument doc = QJsonDocument::fromJson(data);
        if (!doc.isNull() && doc.isObject()) {
            QJsonObject statsObject = doc.object();

            // 加载各模式统计
            QJsonArray totalGamesArray = statsObject["totalGames"].toArray();
            QJsonArray winGamesArray = statsObject["winGames"].toArray();
            QJsonArray loseGamesArray = statsObject["loseGames"].toArray();
            QJsonArray bestGuessesArray = statsObject["bestGuesses"].toArray();

            for (int i = 0; i < 3 && i < totalGamesArray.size(); i++) {
                stats.totalGames[i] = totalGamesArray[i].toInt();
                stats.winGames[i] = winGamesArray[i].toInt();
                stats.loseGames[i] = loseGamesArray[i].toInt();
                stats.bestGuesses[i] = bestGuessesArray[i].toInt();
            }

            stats.bestTime = statsObject["bestTime"].toInt();
            stats.currentStreak = statsObject["currentStreak"].toInt();
            stats.maxStreak = statsObject["maxStreak"].toInt();

            // 加载游戏历史
            QJsonArray historyArray = statsObject["gameHistory"].toArray();
            stats.gameHistory.clear();

            for (const QJsonValue &value : historyArray) {
                if (value.isObject()) {
                    stats.gameHistory.append(value.toObject());
                }
            }
        }
        file.close();
    }
}

void MainWindow::updateStatsDisplay()
{
    // 计算总统计
    int totalAllGames = stats.totalGames[Classic] +
                        stats.totalGames[TimeLimit] +
                        stats.totalGames[AttemptLimit];

    int totalWins = stats.winGames[Classic] +
                    stats.winGames[TimeLimit] +
                    stats.winGames[AttemptLimit];

    // 更新统计显示
    ui->statsTotalGamesValue->setText(QString::number(totalAllGames));
    ui->statsWinGamesValue->setText(QString::number(totalWins));
    ui->statsLoseGamesValue->setText(QString::number(totalAllGames - totalWins));
    ui->statsCurrentStreakValue->setText(QString::number(stats.currentStreak));
    ui->statsMaxStreakValue->setText(QString::number(stats.maxStreak));

    // 最佳猜测次数
    QString bestGuessesText;

    // 经典模式
    if (stats.bestGuesses[Classic] != -1) {
        bestGuessesText += QString("经典: %1次\n").arg(stats.bestGuesses[Classic]);
    }

    // 限时模式
    if (stats.bestGuesses[TimeLimit] != -1) {
        bestGuessesText += QString("限时: %1次").arg(stats.bestGuesses[TimeLimit]);
        if (stats.bestTime != -1) {
            bestGuessesText += QString(" (%1秒)\n").arg(stats.bestTime);
        } else {
            bestGuessesText += "\n";
        }
    }

    // 有限次数模式
    if (stats.bestGuesses[AttemptLimit] != -1) {
        bestGuessesText += QString("次数: %1次").arg(stats.bestGuesses[AttemptLimit]);
    }

    ui->statsBestGuessesValue->setText(bestGuessesText.isEmpty() ? "无" : bestGuessesText);
}

void MainWindow::onGuessButtonClicked()
{
    checkGuess();
}
