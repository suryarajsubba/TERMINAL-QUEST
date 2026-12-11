#include "Enemy.h"

// coonstructor implementation
Enemy::Enemy() : x(10), y(5), health(30), attackDamage(5)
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


// function implementation

void Enemy::takeDamage(int damage)
{
    health -= damage;
}

bool Enemy::isDefeated() const
{
    return health <= 0;
}