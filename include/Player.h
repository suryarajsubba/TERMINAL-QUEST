#ifndef PLAYER_H
#define PLAYER_H

class Dungeon;      // forward declaration

class Player
{
    private:
        int x,y;        // coordinates

    public:
        // constructor declaration
        Player();

        // getters declarations
        int getX() const;    // get x coordinate

        int getY() const;    // get y coordinate

        // player movement function declaration
        void move(int dx, int dy, const Dungeon&);      // dx: change in x direction // dy: change in y direction
        
};

#endif