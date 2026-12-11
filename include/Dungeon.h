#ifndef DUNGEON_H
#define DUNGEON_H

#include <string>
#include <vector>

class Dungeon
{
    private:
        std::vector<std::string> map;

    public:
        // constructor
        Dungeon();

        // getter
        const std::vector<std::string>& getMap() const;

        // function
        bool isWalkable(int x, int y) const;
};

#endif