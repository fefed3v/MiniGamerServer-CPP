#include "include/CommandManager.hpp"
#include "include/Server.hpp"

#include <iostream>
#include <string>

using namespace std;

int main()
{
    Server server;

    server.Start();

    CommandManager commandManager(server);

    string input;

    while (server.IsRunning())
    {
        cout << "> ";

        getline(cin, input);

        if (input.empty())
        {
            continue;
        }

        commandManager.Execute(input);
    }

    return 0;
}