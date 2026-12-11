#ifndef ENEMY_H
#define ENEMY_H

class Player;       // forward declaration

class Enemy
{
    private:
        int x,y;            // enemy's coordinates
        int health;         // enemy's health
        int attackDamage;   // enemy's attack damage

    public:
        // constructor declaration
        Enemy();

        // getters declaration
        int getX() const;         // return x coordinate
        int getY() const;         // return y coordinate
        int getHealth() const;    // return enemy's health
        int getAttackDamage() const; // return enemy's attack damage

        // display enemy's health
        void displayHealth();
        
        // enemy attack function declaration
        void attack(Player& player);
        
        // other function declarations
        void takeDamage(int damage);    // receives damage
        bool isDefeated() const;        // check if enemy is defeated
};

#endif