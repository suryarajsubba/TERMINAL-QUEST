#include <iostream>
#include "Dungeon.h"

using namespace std;

int main()
{
    cout << "==========================================" << endl;
    cout << "              TERMINAL QUEST              " << endl;
    cout << "==========================================" << endl;

    cout << endl << "Welcome, adventurer!" << endl;
    cout << "Your journey begins here..." << endl;

    Dungeon d1;
    for (const string& row : d1.getMap())
    {
        cout << row << endl;
    }

    // testing isWalkable()
    cout << "\n--- Walkability Tests ---\n";
    cout << d1.isWalkable(1, 1) << endl;
    cout << d1.isWalkable(0, 0) << endl;
    cout << d1.isWalkable(5, 5) << endl;
    cout << d1.isWalkable(-1, 5) << endl;
    cout << d1.isWalkable(10, 5) << endl;
    cout << d1.isWalkable(5, 40) << endl;
    
    return 0;
}