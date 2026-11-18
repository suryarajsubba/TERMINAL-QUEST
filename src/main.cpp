#include <iostream>
#include "Dungeon.h"
#include "Player.h"

using namespace std;

void renderDungeon(const Dungeon& d, const Player& p)
{
    std::cout << "\033[2J";     // ANSI escape sequence - Clear the entire terminal screen
    std::cout << "\033[H";     // ANSI escape sequence - Move the cursor to the top-left corner
    for (int i=0; i < d.getMap().size(); i++)          // row
    {
        for (int j=0; j < d.getMap()[i].size(); j++)   // column
        {
            if (i==p.getY() && j==p.getX())
            {
                std::cout << "@";
            }
            else
            {
                std::cout << d.getMap()[i][j];
            }
        }
        std::cout << "\n";
    }
}

int main()
{
    std::cout << "==========================================" << endl;
    std::cout << "              TERMINAL QUEST              " << endl;
    std::cout << "==========================================" << endl;

    std::cout << endl << "Welcome, adventurer!" << endl;
    std::cout << "Your journey begins here..." << endl;

    Dungeon d1;     // d1 is a dungeon object
    
    Player p1;      // p1 is a player object
    
    std::cout << "X coordinate: " << p1.getX() << endl;
    std::cout << "Y coordinate: " << p1.getY() << endl;
    
    // display dungeon with player's initial position
    renderDungeon(d1, p1);

    // player movement
    while (true)
    {
        char command;
        std::cout << "Enter command (WASD, Q to quit): ";
        std::cin >> command;

        // change in coordinates
        int dx = 0;     // how much x changes
        int dy = 0;     // how much y changes

        // calculate the change
        if (command == 'q' || command == 'Q')   // quit game
        {
            std::cout << "Exiting game..." << endl;
            break;
        }
        else if (command == 'w' || command == 'W')  // move up
        {
            dy--;
        }
        else if (command == 'a' || command == 'A')  // move left
        {
            dx--;
        }
        else if (command == 's' || command == 'S')  // move down
        {
            dy++;
        }
        else if (command == 'd' || command == 'D')  // move right
        {
            dx++;
        }
        else
        {
            std::cout << "Invalid command" << endl;
        }

        // move to new coordinates
        p1.move(dx, dy, d1);

        // render dungeon with updated player coordinates
        renderDungeon(d1, p1);

        // display new coordinates
        std::cout << "X coordinate: " << p1.getX() << endl;
        std::cout << "Y coordinate: " << p1.getY() << endl;
    }

    return 0;
}