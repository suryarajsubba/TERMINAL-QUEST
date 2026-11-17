#include "Player.h"

// define constructor
Player::Player() : x(1), y(1)
{

}

// define getters
int Player::getX() const    // get x coordinate
{
    return x;
}

int Player::getY() const    // get y coordinate
{
    return y;
}