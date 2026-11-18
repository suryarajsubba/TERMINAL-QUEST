#include "Player.h"
#include "Dungeon.h"

// constructor definition
Player::Player() : x(1), y(1)
{

}

// getters definition
int Player::getX() const    // get x coordinate
{
    return x;
}

int Player::getY() const    // get y coordinate
{
    return y;
}

// player movement function definition
void Player::move(int dx, int dy, const Dungeon& d)
{
    int newX = x + dx;  // new x coordinate
    int newY = y + dy;  // new y coordinate

    if (d.isWalkable(newX, newY))   // move only if the new coordinates is walkable
    {
        x = newX;
        y = newY;
    }
}