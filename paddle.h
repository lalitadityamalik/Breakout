//
// Created by Lalitaditya Malik on 22/12/26.
//
#pragma once
#ifndef BREAKOUT_PADDLE_H
#define BREAKOUT_PADDLE_H
#include "raylib.h"

class Paddle {
protected:
    void LimitMovement();
public:
    Paddle();
    float x, y;
    int speed;
    float width, height;
    void Draw();
    void Update();
    Texture texturePad;

private:
};


#endif //BREAKOUT_PADDLE_H
