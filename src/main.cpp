#include <iostream>
#include <ncurses.h>
#include "Dungeon.h"
#include "Player.h"
#include "Enemy.h"


// function declarations

void displayTitleScreen();

void renderDungeon(const Dungeon& d, const Player& p, const Enemy& e);

int handleMovement(int command, Player& p, const Dungeon& d);      // return 1 if player chooses to quit

int handleCombat(Player& p, Enemy& e, const Dungeon& d);  // return 1 if player chooses to quit


// main function
int main()
{
    initscr();      // initialize ncurses
    cbreak();       // make keyboard input available immediately without waiting for Enter
    noecho();       // prevent automatic display of typed keys on screen
    keypad(stdscr, TRUE);   // enable recognition of special keys such as arrow keys


    // Title screen
    displayTitleScreen();
    getch();


    Dungeon d1;     // d1 is a dungeon object
    Player p1;      // p1 is a player object
    Enemy e1;       // e1 is an enemy object
    
    // display dungeon with player's initial position
    renderDungeon(d1, p1, e1);

    // gameplay loop
    while (true)
    {
        printw("\nEnter command (WASD, Q to quit) ");
        refresh();

        int command_1 = getch();

        int quit = handleMovement(command_1, p1, d1);
        
        if (quit)       // exit gameplay
        {
            break;
        }

        // render dungeon with updated player coordinates
        renderDungeon(d1, p1, e1);
        
        // display new coordinates
        p1.displayCoordinates();
        
        // check whether enemy is in attack range
        quit = handleCombat(p1, e1, d1);
        
        if (quit)       // exit gameplay
        {
            break;
        }

        if (p1.isDefeated())    // if player is defeated
        {
            clear();

            printw("\n\n\t\tGAME OVER!\t\t\n\n");
            printw("\t\tYou were defeated.\t\t\n");
            printw("\t\tPress any key to exit\t\t\n");
            refresh();

            getch();    // waits for an input

            break;      // exit gameplay
        }

        refresh();
    } 
    
    endwin();       // restore the terminal to its normal state
    
    return 0;
}


// function implementations

void displayTitleScreen()
{
    printw("==========================================\n");
    printw("              TERMINAL QUEST              \n");
    printw("==========================================\n");

    printw("\nWelcome, adventurer!\n");
    printw("Your journey begins here...\n\n");

    printw("Press any key to continue\n");
}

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

int handleMovement(int command, Player& p, const Dungeon& d)   // return 1 if player chooses to quit
{
        // change in coordinates
        int dx = 0;     // how much x changes
        int dy = 0;     // how much y changes

        // calculate the change
        if (command == 'q' || command == 'Q')   // quit game
        {
            printw("Exiting game...\n");
            return 1;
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

        return 0;
}

int handleCombat(Player& p, Enemy& e, const Dungeon& d)  // return 1 if player chooses to quit
{
    // check whether enemy is in attack range
    if (p.is_in_range(e) && !(e.isDefeated()))
    {
        printw("\nEnemy is in attack range!\n\n");
        p.displayHealth();
        e.displayHealth();
        printw("\nPress F to fight.\n");

        // combat loop
        while (p.is_in_range(e))    // while player is adjacent to enemy
        {
            if (e.isDefeated())     // if enemy is defeated
            {
                // render dungeon with updated player coordinates
                renderDungeon(d, p, e);
                    
                // display new coordinates
                p.displayCoordinates();

                printw("\nENEMY DEFEATED!\n");

                break;      // exit combat loop
            }
            else        // fight if enemy is alive
            {
                int command = getch();  
                        
                if (command == 'F' || command == 'f')
                {
                    // clear previous screen and render dungeon
                    renderDungeon(d, p, e);
                    
                    // display new coordinates
                    p.displayCoordinates();
                    p.attack(e);    // player attacks enemy

                    printw("\nYou attacked enemy!\n");
                    e.displayHealth();

                    // enemy retaliation
                    if (!e.isDefeated())    // if enemy is alive
                    {
                        e.attack(p);    // enemy attacks player
                        
                        printw("\nEnemy attacked Player\n");
                        p.displayHealth();

                        if (p.isDefeated())     // if player is defeated
                        {
                            break;
                        }
                    }
                }
                else
                {
                    int quit = handleMovement(command, p, d);
                    if (quit)       // exit combat loop
                    {
                        return 1;
                    }
                        
                    // render dungeon with updated player coordinates
                    renderDungeon(d, p, e);
                    
                    // display new coordinates
                    p.displayCoordinates();
                }
            }
        }

        refresh();
    }

    return 0;
}