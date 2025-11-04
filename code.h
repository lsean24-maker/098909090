#ifndef CODE_H
#define CODE_H

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

enum class PlayerPosition {
    QB,
    RB,
    WR,
    TE,
    NUM_POSITIONS // must be 4 for Test01
};

enum class Error {
    SUCCESS,       // 0
    INVALID,       // 1
    MISSING,       // 2
    UNAVAILABLE,   // 3
    MEMORY_LEAK    // 4 (unused by tests, but fine to keep)
};

struct GameStats {
    int num_pass_attempts = 0;
    int num_pass_completions = 0;
    int num_rush_attempts = 0;
    int num_touchdowns = 0;
    int yards_passing = 0;
    int yards_rushing = 0;
};

struct Player {
    std::string name;
    PlayerPosition position = PlayerPosition::WR;
    int jersey_number = 0;
    int rating = 0;
    GameStats game_stats;
};

struct Team {
    std::string name;
    std::vector<Player> roster;
};

// Required by autograder
void loadTeam(Team* team, std::ifstream& fin);
std::string chooseOpponent(const std::string& teamName, std::vector<std::string>& teams, int seed);
void saveGameStats(const Team* home, const Team* away);
Error playGame(std::vector<std::string>& teams);
void help();
Error displayPlayers(const std::string& teamName);
Error addPlayer(const std::string& teamName, const std::string& playerName,
                const std::string& playerPosition, int jersey, int rating);
Error processRosterCommands();

#endif

