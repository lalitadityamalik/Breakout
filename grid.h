//
// Created by Lalitaditya Malik on 23/12/26.
//
#pragma once

#ifndef BREAKOUT_GRID_H
#define BREAKOUT_GRID_H
#include "raylib.h"
#include <vector>
#include <fstream>
#include <string>

class Grid {
public:
    Grid();
    std::vector<std::vector<int>> grid;
    void Initialize();
    void Draw();
    Texture textureBrick;
    Rectangle GetBrickRect(int row, int col);
    bool HitBrick(Vector2 center, float radius);
    bool IsCleared();
private:
    int numRows, numCols;
    int cellWidth, cellHeight;

};

#endif //BREAKOUT_GRID_H
