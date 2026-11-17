#include <iostream>
#include "Dungeon.h"
#include "Player.h"

using namespace std;

int main()
{
    cout << "==========================================" << endl;
    cout << "              TERMINAL QUEST              " << endl;
    cout << "==========================================" << endl;

    cout << endl << "Welcome, adventurer!" << endl;
    cout << "Your journey begins here..." << endl;

    Dungeon d1;     // d1 is a dungeon object
    for (const string& row : d1.getMap())
    {
        cout << row << endl;
    }

    Player p1;      // p1 is a player object

    cout << "X coordinate: " << p1.getX() << endl;
    cout << "Y coordinate: " << p1.getY() << endl;
    
    return 0;
}