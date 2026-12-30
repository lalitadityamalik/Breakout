//
// Created by Lalitaditya Malik on 22/12/26.
//
#pragma once
#ifndef BREAKOUT_BALL_H
#define BREAKOUT_BALL_H
#include "raylib.h"

class Ball {
public:
    int x, y;
    int speed_x, speed_y;
    int radius;
    Texture textureBall;
    Ball();
    void Draw();
    bool Update();
    void ResetBall();
private:

};

#endif //BREAKOUT_BALL_H
