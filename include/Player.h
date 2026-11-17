#ifndef PLAYER_H
#define PLAYER_H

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
    };

#endif 