//
// Created by Lalitaditya Malik on 23/12/26.
//
#include "grid.h"


Grid::Grid() {
    numRows = 6;
    numCols = 7;
    cellWidth = 50;
    cellHeight = 20;
    textureBrick = LoadTexture("assets/art/brick.png");
    Initialize();
}

void Grid::Initialize() {
    grid.clear();
    std::ifstream file("assets/levels/level1.txt");
    std::string line;
    while (std::getline(file, line)) {
        std::vector<int> row(numCols, 0);
        for (int col = 0; col < numCols && col < (int)line.size(); col++) {
            if (line[col] == '1') {
                row[col] = 1;
            }
        }
        grid.push_back(row);
    }
    if (grid.empty()) {
        grid.assign(numRows, std::vector<int>(numCols, 1));
    }
    numRows = (int)grid.size();
}

void Grid::Draw() {
    for (int row = 0; row < numRows; row++) {
        for (int col = 0; col < numCols; col++) {
            int cell = grid[row][col];
            if (cell == 1) {
                Rectangle brick = GetBrickRect(row,col);
                DrawTexture(textureBrick, brick.x, brick.y, RAYWHITE);
            }
        }
    }
}

Rectangle Grid::GetBrickRect(int row, int col) {
    return Rectangle{
        (float)(col * cellWidth),
        (float)(row * cellHeight + 60),
        (float)(cellWidth - 2),
        (float)(cellHeight - 2),
    };
}

bool Grid::HitBrick(Vector2 center, float radius) {
    for (int row = 0; row < numRows; row++) {
        for (int col = 0; col < numCols; col++) {
            if (grid[row][col] == 1) {
                if (CheckCollisionCircleRec(center, radius, GetBrickRect(row, col))) {
                    grid[row][col] = 0;
                    return true;
                }
            }
        }
    }
    return false;
}

bool Grid::IsCleared() {
    for (int row = 0; row < numRows; row++) {
        for (int col = 0; col < numCols; col++) {
            if (grid[row][col] == 1) {
                return false;
            }
        }
    }
    return true;
}