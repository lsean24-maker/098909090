#include <catch2/catch_test_macros.hpp>
#include <catch2/matchers/catch_matchers_floating_point.hpp>

#include "code.h"
#include <iostream>
#include <sstream>

#include <fstream>
#include <filesystem>



/*
TEST_CASE("Test01: Error enum class", "[5 points]") 
{
    {
    INFO("Check if Error is an enum");
        STATIC_REQUIRE(std::is_enum<Error>::value);
    }    
    {
    INFO("Check if Error is an enum class and not a plain enum");
        STATIC_REQUIRE(!std::is_convertible<Error, int>::value);
    }
    INFO("Check if Error enum has 5 elements.");
        CHECK(static_cast<int>(PlayerPosition::NUM_POSITIONS) == 4);
}
*/

/*
TEST_CASE("Test02: loadTeam() function", "[10 points]")
{
    {
    INFO("Check if the roster of Chiefs loads correctly.");
        std::ifstream fin("Chiefs.csv");
        Team* team = new Team;          // dynamic allocation, needs a delete
        team->name = "Chiefs";
        REQUIRE_NOTHROW(loadTeam(team, fin));
        CHECK(team->name == "Chiefs");
        CHECK(team->roster.size() == 6);

        CHECK(team->roster[0].name == "Patrick Mahomes");
        CHECK(team->roster[0].position == PlayerPosition::QB);
        CHECK(team->roster[0].team_name == "Chiefs");
        CHECK(team->roster[0].jersey_number == 15);
        CHECK(team->roster[0].rating == 99);
        CHECK(team->roster[0].game_stats.num_pass_attempts == 0);
        CHECK(team->roster[0].game_stats.num_pass_completions == 0);
        CHECK(team->roster[0].game_stats.num_rush_attempts == 0);
        CHECK(team->roster[0].game_stats.num_touchdowns == 0);
        CHECK(team->roster[0].game_stats.yards_passing == 0);
        CHECK(team->roster[0].game_stats.yards_rushing == 0);

        CHECK(team->roster[1].name == "Travis Kelce");
        CHECK(team->roster[1].position == PlayerPosition::TE);
        CHECK(team->roster[1].team_name == "Chiefs");
        CHECK(team->roster[1].jersey_number == 87);
        CHECK(team->roster[1].rating == 99);
        CHECK(team->roster[1].game_stats.num_pass_attempts == 0);
        CHECK(team->roster[1].game_stats.num_pass_completions == 0);
        CHECK(team->roster[1].game_stats.num_rush_attempts == 0);
        CHECK(team->roster[1].game_stats.num_touchdowns == 0);
        CHECK(team->roster[1].game_stats.yards_passing == 0);
        CHECK(team->roster[1].game_stats.yards_rushing == 0);

        CHECK(team->roster[2].name == "Isiah Pacheco");
        CHECK(team->roster[2].position == PlayerPosition::RB);
        CHECK(team->roster[2].team_name == "Chiefs");
        CHECK(team->roster[2].jersey_number == 10);
        CHECK(team->roster[2].rating == 87);
        CHECK(team->roster[2].game_stats.num_pass_attempts == 0);
        CHECK(team->roster[2].game_stats.num_pass_completions == 0);
        CHECK(team->roster[2].game_stats.num_rush_attempts == 0);
        CHECK(team->roster[2].game_stats.num_touchdowns == 0);
        CHECK(team->roster[2].game_stats.yards_passing == 0);
        CHECK(team->roster[2].game_stats.yards_rushing == 0);

        CHECK(team->roster[3].name == "Rashee Rice");
        CHECK(team->roster[3].position == PlayerPosition::WR);
        CHECK(team->roster[3].team_name == "Chiefs");
        CHECK(team->roster[3].jersey_number == 4);
        CHECK(team->roster[3].rating == 83);
        CHECK(team->roster[3].game_stats.num_pass_attempts == 0);
        CHECK(team->roster[3].game_stats.num_pass_completions == 0);
        CHECK(team->roster[3].game_stats.num_rush_attempts == 0);
        CHECK(team->roster[3].game_stats.num_touchdowns == 0);
        CHECK(team->roster[3].game_stats.yards_passing == 0);
        CHECK(team->roster[3].game_stats.yards_rushing == 0);

        CHECK(team->roster[4].name == "Marquise Brown");
        CHECK(team->roster[4].position == PlayerPosition::WR);
        CHECK(team->roster[4].team_name == "Chiefs");
        CHECK(team->roster[4].jersey_number == 5);
        CHECK(team->roster[4].rating == 80);
        CHECK(team->roster[4].game_stats.num_pass_attempts == 0);
        CHECK(team->roster[4].game_stats.num_pass_completions == 0);
        CHECK(team->roster[4].game_stats.num_rush_attempts == 0);
        CHECK(team->roster[4].game_stats.num_touchdowns == 0);
        CHECK(team->roster[4].game_stats.yards_passing == 0);
        CHECK(team->roster[4].game_stats.yards_rushing == 0);

        CHECK(team->roster[5].name == "Kareem Hunt");
        CHECK(team->roster[5].position == PlayerPosition::RB);
        CHECK(team->roster[5].team_name == "Chiefs");
        CHECK(team->roster[5].jersey_number == 29);
        CHECK(team->roster[5].rating == 78);
        CHECK(team->roster[5].game_stats.num_pass_attempts == 0);
        CHECK(team->roster[5].game_stats.num_pass_completions == 0);
        CHECK(team->roster[5].game_stats.num_rush_attempts == 0);
        CHECK(team->roster[5].game_stats.num_touchdowns == 0);
        CHECK(team->roster[5].game_stats.yards_passing == 0);
        CHECK(team->roster[5].game_stats.yards_rushing == 0);

        delete team;
    }
}
*/

/*
TEST_CASE("Test03: chooseOpponent() function", "[10 points]") 
{   
    {
    INFO("chooseOpponent() function - average");
        std::vector<std::string> team_names = {"Ravens", "Bills", "Chiefs", "Texans", "49ers", "Cowboys", "Lions", "Buccaneers"};
        std::string team_name = "Chiefs";

        int count_ravens = 0;
        int count_bills = 0;
        int count_chiefs = 0;
        int count_texans = 0;
        int count_49ers = 0;
        int count_cowboys = 0;
        int count_lions = 0;
        int count_buccaneers = 0;
        int sample_size = 10'000;
        for (int i = 0; i < sample_size; ++i) {
            std::string opponent = chooseOpponent(team_name, team_names, rand());
            if(opponent == "Ravens") ++count_ravens;
            if(opponent == "Bills") ++count_bills;
            if(opponent == "Chiefs") ++count_chiefs;
            if(opponent == "Texans") ++count_texans;
            if(opponent == "49ers") ++count_49ers;
            if(opponent == "Cowboys") ++count_cowboys;
            if(opponent == "Lions") ++count_lions;
            if(opponent == "Buccaneers") ++count_buccaneers;
        }
        CHECK(count_chiefs == 0);
        CHECK(count_ravens+count_bills+count_49ers+count_buccaneers+count_cowboys+count_lions+count_texans == sample_size);
        CHECK_THAT(count_ravens/double(sample_size), Catch::Matchers::WithinAbs(1.0/7.0, 0.05));
        CHECK_THAT(count_bills/double(sample_size), Catch::Matchers::WithinAbs(1.0/7.0, 0.05));
        CHECK_THAT(count_49ers/double(sample_size), Catch::Matchers::WithinAbs(1.0/7.0, 0.05));
        CHECK_THAT(count_buccaneers/double(sample_size), Catch::Matchers::WithinAbs(1.0/7.0, 0.05));
        CHECK_THAT(count_cowboys/double(sample_size), Catch::Matchers::WithinAbs(1.0/7.0, 0.05));
        CHECK_THAT(count_lions/double(sample_size), Catch::Matchers::WithinAbs(1.0/7.0, 0.05));
        CHECK_THAT(count_texans/double(sample_size), Catch::Matchers::WithinAbs(1.0/7.0, 0.05));
    }  
    {
    INFO("chooseOpponent() function - different number of teams");
        std::vector<std::string> team_names = {"Ravens", "Bills", "Chiefs", "Texans", "49ers"};
        std::string team_name = "Chiefs";

        int count_ravens = 0;
        int count_bills = 0;
        int count_chiefs = 0;
        int count_texans = 0;
        int count_49ers = 0;
        int count_cowboys = 0;
        int count_lions = 0;
        int count_buccaneers = 0;
        int sample_size = 10'000;
        for (int i = 0; i < sample_size; ++i) {
            std::string opponent = chooseOpponent(team_name, team_names, rand());
            if(opponent == "Ravens") ++count_ravens;
            if(opponent == "Bills") ++count_bills;
            if(opponent == "Chiefs") ++count_chiefs;
            if(opponent == "Texans") ++count_texans;
            if(opponent == "49ers") ++count_49ers;
        }
        CHECK(count_chiefs == 0);
        CHECK(count_ravens+count_bills+count_49ers+count_buccaneers+count_cowboys+count_lions+count_texans == sample_size);
        CHECK_THAT(count_ravens/double(sample_size), Catch::Matchers::WithinAbs(1.0/4.0, 0.05));
        CHECK_THAT(count_bills/double(sample_size), Catch::Matchers::WithinAbs(1.0/4.0, 0.05));
        CHECK_THAT(count_49ers/double(sample_size), Catch::Matchers::WithinAbs(1.0/4.0, 0.05));
        CHECK_THAT(count_texans/double(sample_size), Catch::Matchers::WithinAbs(1.0/4.0, 0.05));
    }
}
*/

/*
TEST_CASE("Test04: saveGameStats() function - no games played", "[5 points]") 
{   
    int seed = int(std::chrono::steady_clock::now().time_since_epoch().count());
    std::string name_home_team = "home" + std::to_string(observeUniformInt(1,1000,seed));
    std::vector<Player> players_1 = {
        {"Mahomes",         PlayerPosition::QB, name_home_team, 15, 99, {}},
        {"Kelce",           PlayerPosition::TE, name_home_team, 87, 99, {}},
        {"Pacheco",         PlayerPosition::RB, name_home_team, 10, 87, {}},
        {"Brown",           PlayerPosition::WR, name_home_team, 5, 81, {}},
        {"Rice",            PlayerPosition::WR, name_home_team, 4, 81, {}},
        {"Edwards-Helaire", PlayerPosition::RB, name_home_team, 25, 75, {}}
    };
    Team home_team = {name_home_team, players_1};

    std::string name_away_team = "away" + std::to_string(observeUniformInt(1,1000,seed));
    std::vector<Player> players_2 = {
        {"Player 1", PlayerPosition::QB, name_away_team, 1, 90},
        {"Player 2", PlayerPosition::WR, name_away_team, 2, 50},
        {"Player 3", PlayerPosition::RB, name_away_team, 3, 90},
        {"Player 4", PlayerPosition::RB, name_away_team, 4, 90},
        {"Player 5", PlayerPosition::TE, name_away_team, 5, 50},
        {"Player 6", PlayerPosition::WR, name_away_team, 6, 50}
    };
    Team away_team {name_away_team, players_2}; 

    {
    INFO("saveGameStats() function - no games played");

        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << std::string(100, '\n');
        std::cin.rdbuf(input.rdbuf());
        saveGameStats(&home_team, &away_team);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);

        // check home team stats
        std::ifstream fin_home_15 (name_home_team + "_15.csv");
        CHECK(fin_home_15.is_open());
        std::string line;
        std::getline(fin_home_15, line);
        CHECK(line == name_away_team + ",0,0,0,0,0,0");

        std::ifstream fin_home_87 (name_home_team + "_87.csv");
        CHECK(fin_home_87.is_open());
        std::getline(fin_home_87, line);
        CHECK(line == name_away_team + ",0,0,0,0,0,0");

        std::ifstream fin_home_10 (name_home_team + "_10.csv");
        CHECK(fin_home_10.is_open());
        std::getline(fin_home_10, line);
        CHECK(line == name_away_team + ",0,0,0,0,0,0");

        std::ifstream fin_home_5 (name_home_team + "_5.csv");
        CHECK(fin_home_5.is_open());
        std::getline(fin_home_5, line);
        CHECK(line == name_away_team + ",0,0,0,0,0,0");

        std::ifstream fin_home_4 (name_home_team + "_4.csv");
        CHECK(fin_home_4.is_open());
        std::getline(fin_home_4, line);
        CHECK(line == name_away_team + ",0,0,0,0,0,0");

        std::ifstream fin_home_25 (name_home_team + "_25.csv");
        CHECK(fin_home_25.is_open());
        std::getline(fin_home_25, line);
        CHECK(line == name_away_team + ",0,0,0,0,0,0");

        //check away team stats
        std::ifstream fin_away_1 (name_away_team + "_1.csv");
        CHECK(fin_away_1.is_open());
        std::getline(fin_away_1, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_2 (name_away_team + "_2.csv");
        CHECK(fin_away_2.is_open());
        std::getline(fin_away_2, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_3 (name_away_team + "_3.csv");
        CHECK(fin_away_3.is_open());
        std::getline(fin_away_3, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_4 (name_away_team + "_4.csv");
        CHECK(fin_away_4.is_open());
        std::getline(fin_away_4, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_5 (name_away_team + "_5.csv");
        CHECK(fin_away_5.is_open());
        std::getline(fin_away_5, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_6 (name_away_team + "_6.csv");
        CHECK(fin_away_6.is_open());
        std::getline(fin_away_6, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");
    }
}
*/

/*
TEST_CASE("Test05: saveGameStats() function - after a game", "[10 points]") 
{   
    int seed = int(std::chrono::steady_clock::now().time_since_epoch().count());
    std::string name_home_team = "home" + std::to_string(observeUniformInt(1,1000,seed));
    std::vector<Player> players_1 = {
        {"Mahomes",         PlayerPosition::QB, name_home_team, 15, 99, {}},
        {"Kelce",           PlayerPosition::TE, name_home_team, 87, 99, {}},
        {"Pacheco",         PlayerPosition::RB, name_home_team, 10, 87, {}},
        {"Brown",           PlayerPosition::WR, name_home_team, 5, 81, {}},
        {"Rice",            PlayerPosition::WR, name_home_team, 4, 81, {}},
        {"Edwards-Helaire", PlayerPosition::RB, name_home_team, 25, 75, {}}
    };
    Team home_team = {name_home_team, players_1};
    home_team.roster[0].game_stats = {3,2,1,1,10,5};
    home_team.roster[1].game_stats = {1,1,1,1,4,5};
    home_team.roster[2].game_stats = {1,0,0,0,0,0};
    home_team.roster[3].game_stats = {1,1,0,0,6,0};

    std::string name_away_team = "away" + std::to_string(observeUniformInt(1,1000,seed));
    std::vector<Player> players_2 = {
        {"Player 1", PlayerPosition::QB, name_away_team, 1, 90},
        {"Player 2", PlayerPosition::WR, name_away_team, 2, 50},
        {"Player 3", PlayerPosition::RB, name_away_team, 3, 90},
        {"Player 4", PlayerPosition::RB, name_away_team, 4, 90},
        {"Player 5", PlayerPosition::TE, name_away_team, 5, 50},
        {"Player 6", PlayerPosition::WR, name_away_team, 6, 50}
    };
    Team away_team {name_away_team, players_2}; 

    {
    INFO("saveGameStats() function - after a game");

        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << std::string(100, '\n');
        std::cin.rdbuf(input.rdbuf());
        saveGameStats(&home_team, &away_team);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);

        // check home team stats
        std::ifstream fin_home_15 (name_home_team + "_15.csv");
        CHECK(fin_home_15.is_open());
        std::string line;
        std::getline(fin_home_15, line);
        CHECK(line == name_away_team + ",3,2,1,1,10,5");

        std::ifstream fin_home_87 (name_home_team + "_87.csv");
        CHECK(fin_home_87.is_open());
        std::getline(fin_home_87, line);
        CHECK(line == name_away_team + ",1,1,1,1,4,5");

        std::ifstream fin_home_10 (name_home_team + "_10.csv");
        CHECK(fin_home_10.is_open());
        std::getline(fin_home_10, line);
        CHECK(line == name_away_team + ",1,0,0,0,0,0");

        std::ifstream fin_home_5 (name_home_team + "_5.csv");
        CHECK(fin_home_5.is_open());
        std::getline(fin_home_5, line);
        CHECK(line == name_away_team + ",1,1,0,0,6,0");

        std::ifstream fin_home_4 (name_home_team + "_4.csv");
        CHECK(fin_home_4.is_open());
        std::getline(fin_home_4, line);
        CHECK(line == name_away_team + ",0,0,0,0,0,0");

        std::ifstream fin_home_25 (name_home_team + "_25.csv");
        CHECK(fin_home_25.is_open());
        std::getline(fin_home_25, line);
        CHECK(line == name_away_team + ",0,0,0,0,0,0");

        //check away team stats
        std::ifstream fin_away_1 (name_away_team + "_1.csv");
        CHECK(fin_away_1.is_open());
        std::getline(fin_away_1, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_2 (name_away_team + "_2.csv");
        CHECK(fin_away_2.is_open());
        std::getline(fin_away_2, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_3 (name_away_team + "_3.csv");
        CHECK(fin_away_3.is_open());
        std::getline(fin_away_3, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_4 (name_away_team + "_4.csv");
        CHECK(fin_away_4.is_open());
        std::getline(fin_away_4, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_5 (name_away_team + "_5.csv");
        CHECK(fin_away_5.is_open());
        std::getline(fin_away_5, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_6 (name_away_team + "_6.csv");
        CHECK(fin_away_6.is_open());
        std::getline(fin_away_6, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");
    }
    home_team.roster[0].game_stats = {2,2,2,1,10,5};
    home_team.roster[1].game_stats = {1,1,0,0,6,0};;
    home_team.roster[2].game_stats = {};
    home_team.roster[3].game_stats = {};
    home_team.roster[4].game_stats = {1,1,1,1,4,3};
    home_team.roster[5].game_stats = {0,0,1,0,0,2};

    std::string name_away_team2 = "away" + std::to_string(observeUniformInt(1,1000,seed)+1000);
    std::vector<Player> players_22 = {
        {"Player 1", PlayerPosition::QB, name_away_team2, 1, 90},
        {"Player 2", PlayerPosition::WR, name_away_team2, 2, 50},
        {"Player 3", PlayerPosition::RB, name_away_team2, 3, 90},
        {"Player 4", PlayerPosition::RB, name_away_team2, 4, 90},
        {"Player 5", PlayerPosition::TE, name_away_team2, 5, 50},
        {"Player 6", PlayerPosition::WR, name_away_team2, 6, 50}
    };
    Team away_team2 {name_away_team2, players_22};  

    {
    INFO("saveGameStats() function - after a second game");

        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << std::string(100, '\n');
        std::cin.rdbuf(input.rdbuf());
        saveGameStats(&home_team, &away_team2);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);

        // check home team stats
        std::ifstream fin_home_15 (name_home_team + "_15.csv");
        CHECK(fin_home_15.is_open());
        std::string line;
        std::getline(fin_home_15, line);
        std::getline(fin_home_15, line);
        CHECK(line == name_away_team2 + ",2,2,2,1,10,5");

        std::ifstream fin_home_87 (name_home_team + "_87.csv");
        CHECK(fin_home_87.is_open());
        std::getline(fin_home_87, line);
        std::getline(fin_home_87, line);
        CHECK(line == name_away_team2 + ",1,1,0,0,6,0");

        std::ifstream fin_home_10 (name_home_team + "_10.csv");
        CHECK(fin_home_10.is_open());
        std::getline(fin_home_10, line);
        std::getline(fin_home_10, line);
        CHECK(line == name_away_team2 + ",0,0,0,0,0,0");

        std::ifstream fin_home_5 (name_home_team + "_5.csv");
        CHECK(fin_home_5.is_open());
        std::getline(fin_home_5, line);
        std::getline(fin_home_5, line);
        CHECK(line == name_away_team2 + ",0,0,0,0,0,0");

        std::ifstream fin_home_4 (name_home_team + "_4.csv");
        CHECK(fin_home_4.is_open());
        std::getline(fin_home_4, line);
        std::getline(fin_home_4, line);
        CHECK(line == name_away_team2 + ",1,1,1,1,4,3");

        std::ifstream fin_home_25 (name_home_team + "_25.csv");
        CHECK(fin_home_25.is_open());
        std::getline(fin_home_25, line);
        std::getline(fin_home_25, line);
        CHECK(line == name_away_team2 + ",0,0,1,0,0,2");


        //check away team stats
        std::ifstream fin_away_1 (name_away_team2 + "_1.csv");
        CHECK(fin_away_1.is_open());
        std::getline(fin_away_1, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_2 (name_away_team2 + "_2.csv");
        CHECK(fin_away_2.is_open());
        std::getline(fin_away_2, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_3 (name_away_team2 + "_3.csv");
        CHECK(fin_away_3.is_open());
        std::getline(fin_away_3, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_4 (name_away_team2 + "_4.csv");
        CHECK(fin_away_4.is_open());
        std::getline(fin_away_4, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_5 (name_away_team2 + "_5.csv");
        CHECK(fin_away_5.is_open());
        std::getline(fin_away_5, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");

        std::ifstream fin_away_6 (name_away_team2 + "_6.csv");
        CHECK(fin_away_6.is_open());
        std::getline(fin_away_6, line);
        CHECK(line == "@" + name_home_team + ",0,0,0,0,0,0");
    }
}
*/

/*
TEST_CASE("Test06: playGame() function", "[10 points]") {
    std::vector<std::string> team_names = {"Ravens", "Bills", "Chiefs", "Texans", "49ers", "Cowboys", "Lions", "Buccaneers"};
    {
    INFO("playGame() function - unavailable team name");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "Giants";
        std::cin.rdbuf(input.rdbuf());
        CHECK(playGame(team_names) == Error::UNAVAILABLE);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
        
    }
    {
    INFO("playGame() function - Ravens");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "Ravens";
        std::cin.rdbuf(input.rdbuf());
        CHECK(playGame(team_names) == Error::SUCCESS);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("playGame() function - Bills");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "Bills";
        std::cin.rdbuf(input.rdbuf());
        CHECK(playGame(team_names) == Error::SUCCESS);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("playGame() function - Chiefs");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "Chiefs";
        std::cin.rdbuf(input.rdbuf());
        CHECK(playGame(team_names) == Error::SUCCESS);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("playGame() function - Texans");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "Texans";
        std::cin.rdbuf(input.rdbuf());
        CHECK(playGame(team_names) == Error::SUCCESS);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("playGame() function - 49ers");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "49ers";
        std::cin.rdbuf(input.rdbuf());
        CHECK(playGame(team_names) == Error::SUCCESS);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("playGame() function - Cowboys");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "Cowboys";
        std::cin.rdbuf(input.rdbuf());
        CHECK(playGame(team_names) == Error::SUCCESS);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("playGame() function - Lions");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "Lions";
        std::cin.rdbuf(input.rdbuf());
        CHECK(playGame(team_names) == Error::SUCCESS);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("playGame() function - Buccaneers");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "Buccaneers";
        std::cin.rdbuf(input.rdbuf());
        CHECK(playGame(team_names) == Error::SUCCESS);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
}
*/

/*
bool check_line(std::string str, std::string target) {
    std::stringstream out(str);
    int count = 0;
    std::string line;
    while (std::getline(out, line)) {
    if (line == target) {
        return true;
    }
    }
    return false;    
}
TEST_CASE("Test07: help() function", "[5 points]") {
    {
    INFO("help() function should explain the commands.");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << std::string(100, '\n');
        std::cin.rdbuf(input.rdbuf());
        
        help();
        std::string str = out.str();
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);

        CHECK(check_line(str, "Enter \"display\" followed by a team's name to print all players on the team."));
        CHECK(check_line(str, "Enter \"add\" followed by a team's name and the new player's name, position, jersey number, and rating using the comma symbol as a delimiter."));
        CHECK(check_line(str, "Enter \"exit\" to stop interaction with rosters."));
    }
}
*/

/*
int count(std::string str, std::string target) {
    std::stringstream out(str);
    int count = 0;
    std::string word;
    while (out >> word) {
    if (word == target) {
        ++count;
    }
    }
    return count;    
}
TEST_CASE("Test08: displayPlayers() function", "[5 points]") {
    {
    INFO("displayPlayers() function - unavailable team");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        std::string team_name = "Giants";
        CHECK(displayPlayers(team_name) == Error::UNAVAILABLE);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("displayPlayers() function - Ravens");
        std::string team_name = "Ravens";
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << std::string(100, '\n');
        std::cin.rdbuf(input.rdbuf());
        
        displayPlayers(team_name);
        std::string display = out.str();
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);

        CHECK(count(display, "Name") == 1);
        CHECK(count(display, "Jackson") == 1);
        CHECK(count(display, "Henry") == 1);
        CHECK(count(display, "Andrews") == 1);
        CHECK(count(display, "Flowers") == 1);
        CHECK(count(display, "Ricard") == 1);
        CHECK(count(display, "Agholor") == 1);
        CHECK(count(display, "Position") == 1);
        CHECK(count(display, "QB") == 1);
        CHECK(count(display, "RB") == 2);
        CHECK(count(display, "TE") == 1);
        CHECK(count(display, "WR") == 2);
        CHECK(count(display, "Number") == 1);
        CHECK(count(display, "Rating") == 1);
    }
    {
    INFO("displayPlayers() function - 49ers");
        std::string team_name = "49ers";
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << std::string(100, '\n');
        std::cin.rdbuf(input.rdbuf());
        
        displayPlayers(team_name);
        std::string display = out.str();
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);

        CHECK(count(display, "Name") == 1);
        CHECK(count(display, "McCaffrey") == 1);
        CHECK(count(display, "Kittle") == 1);
        CHECK(count(display, "Aiyuk") == 1);
        CHECK(count(display, "Purdy") == 1);
        CHECK(count(display, "Juszczyk") == 1);
        CHECK(count(display, "Samuel") == 1);
        CHECK(count(display, "Position") == 1);
        CHECK(count(display, "QB") == 1);
        CHECK(count(display, "RB") == 2);
        CHECK(count(display, "TE") == 1);
        CHECK(count(display, "WR") == 2);
        CHECK(count(display, "Number") == 1);
        CHECK(count(display, "Rating") == 1);
    }
}
*/

/*
std::string positionToStringHelper(PlayerPosition position) {
    if (position == PlayerPosition::QB) return "QB";
    if (position == PlayerPosition::RB) return "RB";
    if (position == PlayerPosition::WR) return "WR";
    if (position == PlayerPosition::TE) return "TE";
    return "UNKNOWN";
}
TEST_CASE("Test09: addPlayer() function", "[15 points]") {
    
    // Redirect cout to our std::stringstream buffer
    std::streambuf* coutBuf = std::cout.rdbuf();
    std::stringstream out;
    std::cout.rdbuf(out.rdbuf());

    {
    INFO("addPLayer() function - unavailable team");
        CHECK(addPlayer("Giants", "Player 1", "QB", 14, 99) == Error::UNAVAILABLE);
    }

    std::string team_name = "test_team";
    std::vector<Player> players = {
        {"Player 1", PlayerPosition::QB, team_name, 1, 90},
        {"Player 2", PlayerPosition::WR, team_name, 2, 50},
        {"Player 3", PlayerPosition::RB, team_name, 3, 90},
        {"Player 4", PlayerPosition::RB, team_name, 4, 90},
        {"Player 5", PlayerPosition::TE, team_name, 5, 50},
        {"Player 6", PlayerPosition::WR, team_name, 6, 50}
    };
    Team team {team_name, players}; 
    team.roster[0].game_stats = {3,2,1,1,10,5};
    team.roster[1].game_stats = {1,1,1,1,4,5};
    team.roster[2].game_stats = {1,0,0,0,0,0};
    team.roster[3].game_stats = {1,1,0,0,6,0};

    std::ofstream fout (team_name + ".csv");
    for (int i = 0; i < team.roster.size() - 1; ++i) {
        fout << team.roster[i].name << ',' << positionToStringHelper(team.roster[i].position) << ',' << team.roster[i].jersey_number << ',' << team.roster[i].rating << '\n';
    }
    fout << team.roster.back().name << ',' << positionToStringHelper(team.roster.back().position) << ',' << team.roster.back().jersey_number << ',' << team.roster.back().rating;
    fout.close();

    {
    INFO("addPLayer() function - unavailable jersey number");
        CHECK(addPlayer(team_name, "Player 1", "QB", 1, 99) == Error::UNAVAILABLE);
        CHECK(addPlayer(team_name, "Player 1", "QB", 2, 99) == Error::UNAVAILABLE);
        CHECK(addPlayer(team_name, "Player 1", "QB", 3, 99) == Error::UNAVAILABLE);
        CHECK(addPlayer(team_name, "Player 1", "QB", 4, 99) == Error::UNAVAILABLE);
        CHECK(addPlayer(team_name, "Player 1", "QB", 5, 99) == Error::UNAVAILABLE);
        CHECK(addPlayer(team_name, "Player 1", "QB", 6, 99) == Error::UNAVAILABLE);
    }
    {
    INFO("addPLayer() function - invalid player position");
        CHECK(addPlayer(team_name, "Player 1", "qb", 11, 99) == Error::INVALID);
        CHECK(addPlayer(team_name, "Player 1", "rb", 22, 99) == Error::INVALID);
        CHECK(addPlayer(team_name, "Player 1", "wr", 33, 99) == Error::INVALID);
        CHECK(addPlayer(team_name, "Player 1", "te", 44, 99) == Error::INVALID);
        CHECK(addPlayer(team_name, "Player 1", "DE", 55, 99) == Error::INVALID);
        CHECK(addPlayer(team_name, "Player 1", "LB", 66, 99) == Error::INVALID);
    }
    {
    INFO("addPLayer() function - invalid jersey number");
        CHECK(addPlayer(team_name, "Player 1", "QB", -1, 99) == Error::INVALID);
        CHECK(addPlayer(team_name, "Player 1", "QB", -2, 99) == Error::INVALID);
    }
    {
    INFO("addPLayer() function - invalid rating number");
        CHECK(addPlayer(team_name, "Player 1", "QB", 11, -1) == Error::INVALID);
        CHECK(addPlayer(team_name, "Player 1", "QB", 22, -2) == Error::INVALID);
    }
        {
    INFO("addPLayer() function - success");
        CHECK(addPlayer(team_name, "Player 7", "QB", 11, 99) == Error::SUCCESS);
        CHECK(addPlayer(team_name, "Player 8", "TE", 22, 99) == Error::SUCCESS);
        
        std::ifstream fin("test_team.csv");
        std::string line;
        std::vector<std::string> lines;
        while (std::getline(fin, line)) 
        {
            std::cout << "Read line: " << line << std::endl;
            lines.push_back(line);
        }
        CHECK(lines.size() == 8);
        CHECK(lines[6] == "Player 7,QB,11,99");
        CHECK(lines[7] == "Player 8,TE,22,99");
    }


    // Restore the original buffer so further cout calls are normal
    std::cout.rdbuf(coutBuf);
}
*/

/*
TEST_CASE("Test10: processRosterCommands() function", "[15 points]") {

    {
    INFO("processRosterCommands() function - exit");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "exit";
        std::cin.rdbuf(input.rdbuf());
        CHECK(processRosterCommands() == Error::SUCCESS);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("processRosterCommands() function - invalid commang");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "diplay\nexit";
        std::cin.rdbuf(input.rdbuf());
        CHECK(processRosterCommands() == Error::INVALID);
        std::string str = out.str();
        CHECK(str.find("The command provided is invalid.") != std::string::npos);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("processRosterCommands() function - display command, team name missing");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "display\nexit";
        std::cin.rdbuf(input.rdbuf());
        CHECK(processRosterCommands() == Error::MISSING);
        std::string str = out.str();
        CHECK(str.find("The team name is missing.") != std::string::npos);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("processRosterCommands() function - add command, team name missing");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "add\nexit";
        std::cin.rdbuf(input.rdbuf());
        CHECK(processRosterCommands() == Error::MISSING);
        std::string str = out.str();
        CHECK(str.find("The team name is missing.") != std::string::npos);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("processRosterCommands() function - add command, player name missing");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "add Chiefs\nexit";
        std::cin.rdbuf(input.rdbuf());
        CHECK(processRosterCommands() == Error::MISSING);
        std::string str = out.str();
        CHECK(str.find("The player name is missing.") != std::string::npos);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("processRosterCommands() function - add command, player position missing");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "add Chiefs John Doe\nexit";
        std::cin.rdbuf(input.rdbuf());
        CHECK(processRosterCommands() == Error::MISSING);
        std::string str = out.str();
        CHECK(str.find("The player position is missing.") != std::string::npos);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("processRosterCommands() function - add command, player jersey number missing");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "add Chiefs John Doe, QB\nexit";
        std::cin.rdbuf(input.rdbuf());
        CHECK(processRosterCommands() == Error::MISSING);
        std::string str = out.str();
        CHECK(str.find("The player jersey number is missing.") != std::string::npos);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("processRosterCommands() function - add command, player rating missing");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "add Chiefs John Doe, QB, 15\nexit";
        std::cin.rdbuf(input.rdbuf());
        CHECK(processRosterCommands() == Error::MISSING);
        std::string str = out.str();
        CHECK(str.find("The player rating is missing.") != std::string::npos);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("processRosterCommands() function - add command, jersey number not available");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "add Chiefs John Doe, QB, 15, 81\nexit";
        std::cin.rdbuf(input.rdbuf());
        CHECK(processRosterCommands() == Error::UNAVAILABLE);
        std::string str = out.str();
        CHECK(str.find("The jersey number is not available.") != std::string::npos);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("processRosterCommands() function - add command, invalid 1");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "add Chiefs John Doe, QB, -5, 81\nexit";
        std::cin.rdbuf(input.rdbuf());
        CHECK(processRosterCommands() == Error::INVALID);
        std::string str = out.str();
        CHECK(str.find("The player position, jersey number, or rating is invalid.") != std::string::npos);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("processRosterCommands() function - add command, invalid 2");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "add Chiefs John Doe, QB, 99, -1\nexit";
        std::cin.rdbuf(input.rdbuf());
        CHECK(processRosterCommands() == Error::INVALID);
        std::string str = out.str();
        CHECK(str.find("The player position, jersey number, or rating is invalid.") != std::string::npos);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("processRosterCommands() function - add command, invalid 3");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "add Chiefs John Doe, ECE, 99, 81\nexit";
        std::cin.rdbuf(input.rdbuf());
        CHECK(processRosterCommands() == Error::INVALID);
        std::string str = out.str();
        CHECK(str.find("The player position, jersey number, or rating is invalid.") != std::string::npos);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
    }
    {
    INFO("processRosterCommands() function - add command, valid");
        std::ofstream fout ("Giants.csv");
        // Redirect cout to our std::stringstream buffer
        std::streambuf* coutBuf = std::cout.rdbuf();
        std::stringstream out;
        std::cout.rdbuf(out.rdbuf());
        // Redirect cin to a std::stringstream   
        std::streambuf* cinBuf = std::cin.rdbuf();
        std::stringstream input;
        input << "add Giants John Doe, QB, 99, 81\nexit";
        std::cin.rdbuf(input.rdbuf());
        CHECK(processRosterCommands() == Error::SUCCESS);
        std::string str = out.str();
        CHECK(str.find("John Doe is added to the Giants") != std::string::npos);
        // Restore the original buffer so further cout calls are normal
        std::cout.rdbuf(coutBuf);
        fout.close();
        std::filesystem::remove("Giants.csv");
    }
}
*/

/*
TEST_CASE("Test11: memory leaks", "[10 points]") {
    INFO("Memory leaks will be checked by the autograder.");
    CHECK(1 == 2);
}
*/


void DeleteFilesWithPrefix(const std::string& prefix) {
    // Get the current working directory
    std::filesystem::path folder_path = std::filesystem::current_path();

    // Check if the folder exists and is a directory
    if (std::filesystem::exists(folder_path) && std::filesystem::is_directory(folder_path)) {
        // Iterate over all files in the directory
        for (const std::filesystem::directory_entry& entry : std::filesystem::directory_iterator(folder_path)) {
            // Check if it's a regular file
            if (std::filesystem::is_regular_file(entry.path())) {
                // Get the file name as a string
                std::string file_name = entry.path().filename().string();
                
                // Check if the file name starts with the given prefix
                if (file_name.rfind(prefix, 0) == 0) {  // rfind with '0' checks prefix at start
                    std::filesystem::remove(entry.path());
                }
            }
        }
    } 
}

TEST_CASE("Dummy test case to delete player files") {
    DeleteFilesWithPrefix("home");
    DeleteFilesWithPrefix("away");
    DeleteFilesWithPrefix("49ers_");
    DeleteFilesWithPrefix("Bills_");
    DeleteFilesWithPrefix("Buccaneers_");
    DeleteFilesWithPrefix("Chiefs_");
    DeleteFilesWithPrefix("Cowboys_");
    DeleteFilesWithPrefix("Lions_");
    DeleteFilesWithPrefix("Ravens_");
    DeleteFilesWithPrefix("Texans_");
}