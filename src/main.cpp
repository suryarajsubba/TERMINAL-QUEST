#include <iostream>
#include <ncurses.h>
#include "Dungeon.h"
#include "Player.h"
#include "Enemy.h"

void renderDungeon(const Dungeon& d, const Player& p, const Enemy& e)
{
    clear();

    printw("==========================================\n");
    printw("              TERMINAL QUEST              \n");
    printw("==========================================\n");
    
    for (int i=0; i < d.getMap().size(); i++)          // row
    {
        for (int j=0; j < d.getMap()[i].size(); j++)   // column
        {
            if (j==p.getX() && i==p.getY())     // display player
            {
                printw("@");
            }
            else if (j==e.getX() && i==e.getY() && !(e.isDefeated()))    // display enemy if not defeated
            {
                printw("S");
            }
            else
            {
                printw("%c", d.getMap()[i][j]);   // display rest of the map
            }
        }
        printw("\n");
    }

    refresh();
}

bool handleMovement(int command, Player& p, const Dungeon& d)
{
        // change in coordinates
        int dx = 0;     // how much x changes
        int dy = 0;     // how much y changes

        // calculate the change
        if (command == 'q' || command == 'Q')   // quit game
        {
            printw("Exiting game...\n");
            return true;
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
            printw("Invalid command\n");
        }

        // move to new coordinates
        p.move(dx, dy, d);

        return false;
}

int main()
{
    initscr();      // initialize ncurses
    cbreak();       // make keyboard input available immediately without waiting for Enter
    noecho();       // prevent automatic display of typed keys on screen
    keypad(stdscr, TRUE);   // enable recognition of special keys such as arrow keys


    printw("==========================================\n");
    printw("              TERMINAL QUEST              \n");
    printw("==========================================\n");

    printw("\nWelcome, adventurer!\n");
    printw("Your journey begins here...\n\n");

    printw("Press any key to continue\n");
    getch();


    Dungeon d1;     // d1 is a dungeon object
    Player p1;      // p1 is a player object
    Enemy e1;       // e1 is an enemy object
    
    // display dungeon with player's initial position
    renderDungeon(d1, p1, e1);

    // player movement
    while (true)
    {
        printw("\nEnter command (WASD, Q to quit) ");
        refresh();
        int command_1 = getch();

        bool quit = handleMovement(command_1, p1, d1);
        if (quit)
        {
            break;
        }

        // render dungeon with updated player coordinates
        renderDungeon(d1, p1, e1);
        
        // display new coordinates
        printw("X coordinates: %d\n", p1.getX());
        printw("Y coordinates: %d\n", p1.getY());
        
        // check whether enemy is in attack range
        if (p1.is_in_range(e1) && !(e1.isDefeated()))
        {
            printw("\nEnemy is in attack range!\n");

            printw("\nPress F to fight.\n");

            // combat loop
            while (p1.is_in_range(e1))
            {
                if (e1.isDefeated())    // exit combat loop
                {
                    // render dungeon with updated player coordinates
                    renderDungeon(d1, p1, e1);
                    
                    // display new coordinates
                    printw("X coordinates: %d\n", p1.getX());
                    printw("Y coordinates: %d\n", p1.getY());

                    printw("\nEnemy defeated!\n");

                    break;
                }
                else        // fight
                {
                    int command_2 = getch();  
                        
                    if (command_2 == 'F' || command_2 == 'f')
                    {
                        p1.attack(e1);  // attack the enemy

                        printw("\nYou attacked enemy!\n");
                        printw("Enemy health: %d\n", e1.getHealth());
                    }
                    else
                    {
                        quit = handleMovement(command_2, p1, d1);
                        if (quit)       // exit combat loop
                        {
                            break;
                        }
                        
                        // render dungeon with updated player coordinates
                        renderDungeon(d1, p1, e1);
                        
                        // display new coordinates
                        printw("X coordinates: %d\n", p1.getX());
                        printw("Y coordinates: %d\n", p1.getY());
                    }
                }
            }
            if (quit)       // exit gameplay  // here quit is updated inside combat loop
            {
                break;
            }

            refresh();
        }
    } 
    
    endwin();       // restore the terminal to its normal state
    
    return 0;
}