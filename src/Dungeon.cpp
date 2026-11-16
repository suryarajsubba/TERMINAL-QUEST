#include "Dungeon.h"

// constructor
Dungeon::Dungeon() : 
map{
    "########################################",
    "#......................................#",
    "#......................................#",
    "#......................................#",
    "#......................................#",
    "#......................................#",
    "#......................................#",
    "#......................................#",
    "#......................................#",
    "########################################"
    }
{}

// getter function
const std::vector<std::string>& Dungeon::getMap() const
{
    return map;
}
// Note:-
    // const (first) - we cannot make changes in the value returned by the function
    // std::vector<std::string>& - return type - returns a reference of data type vector<string>
    // Dungeon - class name
    // getMap() - name of the function
    // const (last) - we cannot make changes while defining the function

// function to check whether the path is walkable
bool Dungeon::isWalkable(int x, int y) const
{
    // map.size() → number of rows.
    // map[y].size() → number of columns in row y.

    if (y<0 || y >= map.size())    // check whether y is outside map.size()
    {
        return false;
    }
    else if (x<0 || x >= map[y].size())  // check whether x is outside map[y].size()
    {
        return false;
    }
    else if (map[y][x] == '.')
    {
        return true;
    }
    else
    {
        return false;
    }
}