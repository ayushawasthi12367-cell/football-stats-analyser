# football-stats-analyser
A beginner C++ football player stats analyzer using classes and objects. Enter a player’s age, appearances, goals, and assists to calculate a simple attacking score.
# Football Player Stats Analyzer

A beginner C++ project for practicing classes and objects. The program lets you enter one football player's season stats and calculates a simple attacking score.

## Features

- Enter a player's name and age
- Enter appearances, goals, and assists
- Display the player's information
- Calculate an attacking score

## Score formula

The program uses this practice formula:

Attacking score = (goals × 4) + (assists × 3)

This score is for learning and comparing entered stats. It is not an official player rating or market value.

## Requirements

- A C++ compiler, such as g++
- A terminal or code editor

## Compile and run

In PowerShell, open the folder containing the source file and run:

```powershell
g++ .\player_analyser.cpp -o .\player_analyser.exe
.\player_analyser.exe
