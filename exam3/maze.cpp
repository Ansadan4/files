#include "maze.h"
#include <iostream>
#include <queue>

const int DR[4] = {-1, 1, 0, 0};
const int DC[4] = {0, 0, -1, 1};

bool isValid(int r, int c){
    return r >= 0 && c >= 0 && r < ROWS && c < COLS;
}


bool solveRaw(const int maze[ROWS][COLS], Point start, Point end, int path[ROWS][COLS]){
    int wave[ROWS][COLS];
    for(int i = 0; i < ROWS; ++i){
        for (int j = 0; j < COLS; ++j){
            wave[i][j] = -1;
            path[i][j] = 0;
            
        }
    }

    if(!isValid(start.r, start.c) || !isValid(end.r, end.c)) return false;
    if(maze[start.r][start.c] == 1 ||maze[end.r][end.c] == 1) return false;
   
    //Алгоритм
    std::queue<Point> q;
    wave[start.r][start.c] = 0;
    q.push(start);

    while(!q.empty()){
        Point cur = q.front();
        q.pop();

        for (int d = 0; d < 4; ++d) {
            int nr = cur.r + DR[d];
            int nc = cur.c + DC[d];
            
            if(isValid(nr, nc) && maze[nr][nc] == 0 && wave[nr][nc] == -1){
                wave[nr][nc] = wave[cur.r][cur.c] + 1;
                q.push({nr, nc});
            }
        }       
    }
    if (wave[end.r][end.c] == -1) return false;

    Point cur = end;
    path[cur.r][cur.c] = 1;

    while (wave[cur.r][cur.c] > 0)
    {
        for (int d = 0; d < 4; d++)
        {
            int nr = cur.r + DR[d];
            int nc = cur.c + DC[d];

            if (isValid(nr, nc) && wave[nr][nc] == (wave[cur.r][cur.c] - 1))
            {
                cur = {nr, nc};
                path[cur.r][cur.c] = 1;
                break;
            }
            
        }
        
    }
    return true;
    
}




void printRaw(const int maze[ROWS][COLS], const int path[ROWS][COLS]) {
    for (int i = 0; i < ROWS; ++i) {
        for (int j = 0; j < COLS; ++j) {
            std::cout << (path[i][j] == 1 ? 2 : maze[i][j]) << " ";
        }
        std::cout << "\n";
    }
}


void checkRawSize(const int maze[ROWS][COLS]) {
    std::cout << "sizeof raw в функции: " << sizeof(maze) << " байт\n";
}


bool solveStd(const MazeArray& maze, Point start, Point end, MazeArray& path){
    int wave[ROWS][COLS];
    for(int i = 0; i < ROWS; ++i){
        for (int j = 0; j < COLS; ++j){
            wave[i][j] = -1;
            path[i][j] = 0;
            
        }
    }

    if(!isValid(start.r, start.c) || !isValid(end.r, end.c)) return false;
    if(maze[start.r][start.c] == 1 ||maze[end.r][end.c] == 1) return false;
   
    //Алгоритм
    std::queue<Point> q;
    wave[start.r][start.c] = 0;
    q.push(start);

    while(!q.empty()){
        Point cur = q.front();
        q.pop();

        for (int d = 0; d < 4; ++d) {
            int nr = cur.r + DR[d];
            int nc = cur.c + DC[d];
            
            if(isValid(nr, nc) && maze[nr][nc] == 0 && wave[nr][nc] == -1){
                wave[nr][nc] = wave[cur.r][cur.c] + 1;
                q.push({nr, nc});
            }
        }       
    }
    if (wave[end.r][end.c] == -1) return false;

    Point cur = end;
    path[cur.r][cur.c] = 1;

    while (wave[cur.r][cur.c] > 0)
    {
        for (int d = 0; d < 4; d++)
        {
            int nr = cur.r + DR[d];
            int nc = cur.c + DC[d];

            if (isValid(nr, nc) && wave[nr][nc] == (wave[cur.r][cur.c] - 1))
            {
                cur = {nr, nc};
                path[cur.r][cur.c] = 1;
                break;
            }
            
        }
    }
    return true;
}

void printStd(const MazeArray& maze, const MazeArray& path){
    for(int i = 0; i < ROWS; ++i){
        for(int j = 0; j < COLS; ++j){
            std::cout << (path[i][j] == 1 ? 2 : maze[i][j]) << " ";

        }
        std::cout << "\n";
    }
}

void checkStdSize(const MazeArray& maze){
    std::cout <<  "sizeof std в функции: " << sizeof(maze) << " bytes \n";
}