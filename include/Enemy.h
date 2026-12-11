#ifndef ENEMY_H
#define ENEMY_H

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

        // function declaration
        void takeDamage(int damage);
        bool isDefeated() const;
};

#endif