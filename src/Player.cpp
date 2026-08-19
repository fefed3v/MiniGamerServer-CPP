#include "include/Player.hpp"

using namespace std;

Player::Player(int id, const string& name)
    : id(id), name(name)
{
}

int Player::GetID() const
{
    return id;
}

string Player::GetName() const
{
    return name;
}