#pragma once

#include "Player.hpp"

#include <string>
#include <vector>

using namespace std;

class Server
{
public:
    void Start();
    void Stop();

    void ConnectPlayer(const string& name);
    void DisconnectPlayer(int id);
    void ShowPlayers() const;

    bool IsRunning() const;

private:
    bool running = false;
    int nextPlayerID = 1;

    vector<Player> players;
};