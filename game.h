//
// Created by Lalitaditya Malik on 26/12/26.
//
#pragma once
#include "raylib.h"
#include "grid.h"
#include "ball.h"
#include "paddle.h"
#ifndef BREAKOUT_GAME_H
#define BREAKOUT_GAME_H
class Game {
    public:
    int lives;
    int score;
    Ball ball;
    Paddle paddle;
    Grid grid;
    Game();
    void Update();
    void ballHitpaddle();
    void ballHitbrick();
    void Draw();
    void Reset();
    void LiveCount();
    enum class GameState {Playing, Won, GameOver};
    GameState state;
};
#endif //BREAKOUT_GAME_H
