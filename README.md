<img width="1920" height="1080" alt="terminal-quest-1" src="https://github.com/user-attachments/assets/253b5d91-ed42-4024-abbd-9215405ef71d" />
<img width="1920" height="1080" alt="terminal-quest-2" src="https://github.com/user-attachments/assets/16dc4008-8161-4fc2-97d0-89cdea3399fc" />
<img width="1920" height="1080" alt="terminal-quest-3" src="https://github.com/user-attachments/assets/a1a17162-bdda-42a8-b963-76e8a8cbcb9f" />

**If Won**
<img width="1920" height="1080" alt="terminal-quest-4" src="https://github.com/user-attachments/assets/beef595c-8d4e-4a39-80ab-4173b0548bb8" />
**If Lost**
<img width="1920" height="1080" alt="terminal-quest-5" src="https://github.com/user-attachments/assets/43837bd1-82ca-4e50-85d3-e5f34d5b5523" />

# TERMINAL QUEST

A terminal-based roguelike dungeon crawler written in **C++17**.

TERMINAL QUEST is a personal game development project built to explore C++ programming, object-oriented design, and game development fundamentals. The game takes place in a dungeon where the player navigates the map, encounters enemies, and engages in turn-based combat.

## Features

- Terminal-based interface powered by **ncurses**.
- Immediate keyboard input using ncurses.
- Interactive player movement using WASD.
- Dungeon map with walls and walkable terrain.
- Player and enemy health systems.
- Turn-based combat.
- Enemy retaliation after player attacks.
- Enemy defeat and player Game Over conditions.
- Dynamic dungeon rendering.

## Technologies Used

- **Language:** C++17
- **Build System:** CMake
- **Terminal Library:** ncurses
- **Compiler:** GCC / G++

## Requirements

Before building the project, make sure you have:

- A C++ compiler supporting C++17.
- CMake 3.16 or later.
- ncurses development library.
- Git.

## Installation and Setup

### 1. Clone the repository

```bash
git clone https://github.com/suryarajsubba/TERMINAL-QUEST.git
cd TERMINAL-QUEST
```

### 2. Install dependencies

On Ubuntu / Linux Mint:

```bash
sudo apt update
sudo apt install build-essential cmake libncurses-dev
```

### 3. Configure the project

```bash
cmake -S . -B build
```

### 4. Build the project

```bash
cmake --build build
```

### 5. Run the game

```bash
./build/terminal-quest
```

## How to Play

| Key | Action                   |
| --- | ------------------------ |
| W   | Move up                  |
| A   | Move left                |
| S   | Move down                |
| D   | Move right               |
| F   | Attack an adjacent enemy |
| Q   | Quit the game            |

The player must move through the dungeon and fight enemies when they are within attack range.

## Project Structure

```text
TERMINAL-QUEST/
├── include/
│   ├── Dungeon.h
│   ├── Enemy.h
│   └── Player.h
│
├── src/
│   ├── main.cpp
│   ├── Dungeon.cpp
│   ├── Enemy.cpp
│   └── Player.cpp
│
├── CMakeLists.txt
└── README.md
```

## Roadmap

TERMINAL QUEST is actively under development.

Planned improvements include:

- [ ] Improved dungeon design and exploration.
- [ ] Multiple enemies.
- [ ] Enemy movement and basic AI.
- [ ] Weapons and inventory system.
- [ ] Items and loot.
- [ ] Multiple dungeon levels.
- [ ] Save and load functionality.
- [ ] Improved combat and game interface.

## About

TERMINAL QUEST is an educational and personal C++ project developed as part of my journey to become a better programmer.

The goal is to build a playable roguelike game while learning software design, object-oriented programming, debugging, and project development along the way.

**Built with C++ and a love for dungeon crawling.**
