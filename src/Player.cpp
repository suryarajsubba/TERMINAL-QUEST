#include "Player.h"
#include "Dungeon.h"
#include "Enemy.h"
#include <cstdlib>

// constructor implementation
Player::Player() : x(1), y(1), health(100), attackDamage(10)
{

}

// getters implementation
int Player::getX() const    // get x coordinate
{
    return x;
}

int Player::getY() const    // get y coordinate
{
    return y;
}

int Player::getHealth() const  // get player's health
{
    return health;
}

int Player::getAttackDamage() const  // get player's attack damage
{
    return attackDamage;
}

// player movement function implementation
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

// player attack function implementation
void Player::attack(Enemy& enemy)
{
    enemy.takeDamage(attackDamage);     // here, attackDamage means player's attack damage
}

// player attack range detection
bool Player::is_in_range(const Enemy& enemy) const
{
    int x_diff = std::abs(x - enemy.getX());    // |player_x - enemy_x|
    int y_diff = std::abs(y - enemy.getY());    // |player_y - enemy_y|
    
    if ((x_diff==1 && y_diff==0) || (x_diff==0 && y_diff==1))
    {
        return true;
    }
    else
    {
        return false;
    }
}