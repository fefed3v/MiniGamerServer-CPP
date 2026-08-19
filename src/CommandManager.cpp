#include "include/CommandManager.hpp"
#include "include/Server.hpp"

#include <iostream>
#include <sstream>

using namespace std;

CommandManager::CommandManager(Server& server)
    : server(server)
{
}

void CommandManager::Execute(const string& input)
{
    stringstream stream(input);

    string command;

    stream >> command;

    if (command == "connect")
    {
        string name;

        stream >> name;

        if (name.empty())
        {
            cout << "Uso: connect <nome>\n";
            return;
        }

        server.ConnectPlayer(name);
    }
    else if (command == "disconnect")
    {
        int id;

        if (!(stream >> id))
        {
            cout << "Uso: disconnect <id>\n";
            return;
        }

        server.DisconnectPlayer(id);
    }
    else if (command == "players")
    {
        server.ShowPlayers();
    }
    else if (command == "stop")
    {
        server.Stop();
    }
    else if (command == "help")
    {
        cout << "\nComandos disponiveis:\n";
        cout << "connect <nome>\n";
        cout << "disconnect <id>\n";
        cout << "players\n";
        cout << "stop\n";
    }
    else
    {
        cout << "Comando desconhecido.\n";
    }
}