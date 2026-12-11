#ifndef PLAYER_H
#define PLAYER_H

class Dungeon;      // forward declaration
class Enemy;        // forward declaration

class Player
{
    private:
        int x,y;           // player's coordinates
        int health;        // player's health
        int attackDamage;  // player's attack damage

    public:
        // constructor declaration
        Player();

        // getters declarations
        int getX() const;            // get player's x coordinate
        int getY() const;            // get player's y coordinate
        int getHealth() const;       // get player's health
        int getAttackDamage() const; // get player's attack damage

        // display player's coordinates
        void displayCoordinates();

        // display player's health
        void displayHealth();

        // player movement function declaration
        void move(int dx, int dy, const Dungeon&);      // dx: change in x direction // dy: change in y direction
        
        // player attack function declaration
        void attack(Enemy& enemy);

        // player attack range detection
        bool is_in_range(const Enemy& enemy) const;

        // player takes damage
        void takeDamage(int damage);

        // check if player if defeated
        bool isDefeated() const;
};

#endif