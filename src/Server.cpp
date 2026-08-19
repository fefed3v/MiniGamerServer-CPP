#include "include/Server.hpp"

#include <iostream>

using namespace std;

void Server::Start()
{
    if (running)
    {
        cout << "[Server] O servidor ja esta online.\n";
        return;
    }

    cout << "[Server] Inicializando...\n";

    running = true;

    cout << "[Server] Servidor online!\n";
}

void Server::Stop()
{
    if (!running)
    {
        cout << "[Server] O servidor ja esta offline.\n";
        return;
    }

    cout << "[Server] Encerrando...\n";

    players.clear();

    running = false;

    cout << "[Server] Servidor offline.\n";
}

void Server::ConnectPlayer(const string& name)
{
    if (!running)
    {
        cout << "[Server] Servidor offline.\n";
        return;
    }

    Player player(nextPlayerID, name);

    players.push_back(player);

    cout << "[Server] Jogador conectado.\n";
    cout << "ID: " << player.GetID() << '\n';
    cout << "Nome: " << player.GetName() << '\n';

    nextPlayerID++;
}

void Server::DisconnectPlayer(int id)
{
    for (auto it = players.begin(); it != players.end(); ++it)
    {
        if (it->GetID() == id)
        {
            cout
                << "[Server] "
                << it->GetName()
                << " foi desconectado.\n";

            players.erase(it);

            return;
        }
    }

    cout << "[Server] Jogador nao encontrado.\n";
}

void Server::ShowPlayers() const
{
    cout << "\nJogadores online: " << players.size() << '\n';

    if (players.empty())
    {
        cout << "Nenhum jogador conectado.\n";
        return;
    }

    for (const Player& player : players)
    {
        cout
            << "[" << player.GetID() << "] "
            << player.GetName()
            << '\n';
    }
}

bool Server::IsRunning() const
{
    return running;
}