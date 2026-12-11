#include "Enemy.h"
#include "Player.h"
#include <ncurses.h>

// coonstructor implementation
Enemy::Enemy() : x(10), y(5), health(100), attackDamage(20)
{

}


// getters implementation
int Enemy::getX() const
{
    return x;
}
int Enemy::getY() const
{
    return y;
}
int Enemy::getHealth() const
{
    return health;
}
int Enemy::getAttackDamage() const
{
    return attackDamage;
}

// display enemy's health
void Enemy::displayHealth()
{
    printw("Enemy Health: %d\n", health);
}

// enemy attack function implementation
void Enemy::attack(Player& player)
{
    player.takeDamage(attackDamage);
}

// function implementation

void Enemy::takeDamage(int damage)
{
    health -= damage;
}

bool Enemy::isDefeated() const
{
    return health <= 0;
}