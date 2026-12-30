#ifndef MAZE_H
#define MAZE_H

#include <array>

constexpr int ROWS = 5;
constexpr int COLS = 6;

struct Point {
    int r;
    int c;
};

using MazeArray = std::array<std::array<int, COLS>, ROWS>;

bool isValid(int r, int c);

// 1. Встроенный массив
bool solveRaw(const int maze[ROWS][COLS], Point start, Point end, int path[ROWS][COLS]);
void printRaw(const int maze[ROWS][COLS], const int path[ROWS][COLS]);
void checkRawSize(const int maze[ROWS][COLS]);

// 2. std::array (те же параметры, только тип MazeArray)
bool solveStd(const MazeArray& maze, Point start, Point end, MazeArray& path);
void printStd(const MazeArray& maze, const MazeArray& path);
void checkStdSize(const MazeArray& maze);

#endif
