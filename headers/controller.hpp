#pragma once

#include <QObject>
#include <QString>
#include <QStringList>
#include <QVariantList>
#include <QTimer>
#include <qcontainerfwd.h>
#include <qobject.h>
#include <qqmlregistration.h>
#include <qtmetamacros.h>

#include <vector>

#include "core.hpp"
#include "modes.hpp"

class PuzzleController : public QObject {
        Q_OBJECT
        QML_ELEMENT

        Q_PROPERTY(QString current_mode READ getCurrentMode NOTIFY stateChanged)
        Q_PROPERTY(bool is_manual_mode READ getIsManualMode NOTIFY stateChanged)

        Q_PROPERTY(QStringList tile_values READ getTileValues NOTIFY stateChanged)
        Q_PROPERTY(int current_step READ getCurrentStep NOTIFY stateChanged)
        Q_PROPERTY(int total_steps READ getTotalSteps NOTIFY stateChanged)
        Q_PROPERTY(int next_tile_index READ getNextTileIndex NOTIFY stateChanged)
        Q_PROPERTY(bool is_solved READ getIsSolved NOTIFY stateChanged)
        Q_PROPERTY(bool is_solvable READ getIsSolvable NOTIFY stateChanged)
        Q_PROPERTY(QString status_message READ getStatusMessage NOTIFY stateChanged)
        Q_PROPERTY(int move_count READ getMoveCount NOTIFY stateChanged)
        Q_PROPERTY(int final_score READ getFinalScore NOTIFY stateChanged)
        Q_PROPERTY(QVariantList best_scores READ getBestScores NOTIFY stateChanged)
        Q_PROPERTY(bool has_timer READ getHasTimer NOTIFY stateChanged)
        Q_PROPERTY(QString remaining_time_txt READ getRemainingTimeTxt NOTIFY stateChanged)
        Q_PROPERTY(int remaining_clues READ getRemainingClues NOTIFY stateChanged)
    private:
        QString active_mode = QStringLiteral("smart");
        SmartMode smart_mode;
        ManualMode manual_mode{DIFFICULTY::EASY};
        QTimer manual_timer;
        bool current_solvable = true;
        QString status_message_;
        std::vector<Score> best_scores_vector;
        bool score_recorded = false;

        QStringList boardToStringList(const Board& goal_board) const;
        bool parseBoardInput(const QStringList &raw_values, std::vector<int> &out_values) const;
        void refreshManualStatus();
        void syncTimerStatus();
        void loadSortScores();
        void recordManualScoreWon();
    public:
        explicit PuzzleController(QObject *parent = nullptr);

        QString getCurrentMode() const;
        bool getIsManualMode() const;
        QStringList getTileValues() const;
        int getCurrentStep() const;
        int getTotalSteps() const;
        int getNextTileIndex() const;
        bool getIsSolved() const;
        bool getIsSolvable() const;
        QString getStatusMessage() const;
        int getMoveCount() const;
        int getFinalScore() const;
        QVariantList getBestScores() const;
        bool getHasTimer() const;
        QString getRemainingTimeTxt() const;
        int getRemainingClues() const;

        Q_INVOKABLE void setMode(const QString &mode_name);
        Q_INVOKABLE void generateAndSolve(int difficulty_index);
        Q_INVOKABLE bool solveCustomBoards(const QStringList &start_inputs, const QStringList &goal_inputs);
        Q_INVOKABLE void nextStep();
        Q_INVOKABLE void previousStep();
        Q_INVOKABLE void restartSteps();
        Q_INVOKABLE bool clickTile(int tile_index);
        Q_INVOKABLE void requestClue();
    signals:
        void stateChanged();
};
