#include "maze.h"
#include <iostream>
#include <windows.h>

int main(){
    // Настройка русского языка
    SetConsoleCP(65001);   
    SetConsoleOutputCP(65001);
    
    int rawMaze[ROWS][COLS] = {
        {0, 1, 0, 0, 0, 0},
        {0, 1, 0, 1, 1, 0},
        {0, 0, 0, 0, 1, 0},
        {0, 1, 1, 0, 0, 0},
        {0, 0, 0, 1, 0, 0}
    };

    int rawPath[ROWS][COLS] = {0};

    Point start{0, 0};
    Point end{4, 5};

     std::cout << "1. Встроенный массив:\n";
    if (solveRaw(rawMaze, start, end, rawPath)) {
        printRaw(rawMaze, rawPath);
    }

     MazeArray stdMaze = {{
        {{0, 1, 0, 0, 0, 0}},
        {{0, 1, 0, 1, 1, 0}},
        {{0, 0, 0, 0, 1, 0}},
        {{0, 1, 1, 0, 0, 0}},
        {{0, 0, 0, 1, 0, 0}}
    }};
    MazeArray stdPath{0};

    std::cout << "\n2. std::array:\n";
    if (solveStd(stdMaze, start, end, stdPath)) {
        printStd(stdMaze, stdPath);
    }

    std::cout << "\n3. Сравнение sizeof:\n";
    std::cout << "sizeof raw в main: " << sizeof(rawMaze) << " байт\n";
    checkRawSize(rawMaze);
    std::cout << "sizeof std в main: " << sizeof(stdMaze) << " байт\n";
    checkStdSize(stdMaze);
}
