#pragma once

#include <string>

using namespace std;

class Player
{
public:
    Player(int id, const string& name);

    int GetID() const;
    string GetName() const;

private:
    int id;
    string name;
};