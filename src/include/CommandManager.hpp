#pragma once

#include <string>

class Server;

class CommandManager
{
public:
    explicit CommandManager(Server& server);

    void Execute(const std::string& input);

private:
    Server& server;
};