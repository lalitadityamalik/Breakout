//
// Created by Lalitaditya Malik on 22/12/26.
//
#include "ball.h"
#include <cstdlib>
Ball::Ball() {
    x = GetScreenWidth() / 2;
    y = 550;
    speed_x = 7;
    speed_y = 7;
    radius = 5;
    textureBall = LoadTexture("assets/art/ball.png");
}

void Ball::Draw() {
    DrawTexture(textureBall, x - radius, y - radius, RAYWHITE);
}

bool Ball::Update() {
    x += speed_x;
    y += speed_y;

    if (y - radius <= 0) {
        speed_y *= -1;
    }
    if (y + radius >= GetScreenHeight()) {
        ResetBall();
        return true;
    }
    if (x - radius <= 0) {
        speed_x = abs(speed_x);
    }

    if(x + radius >= GetScreenWidth()) {
        speed_x = -abs(speed_x);
    }
    return false;
}

void Ball::ResetBall() {
    x = GetScreenWidth() / 2;
    y = 550;
    speed_y = -7;
    speed_x = 4;
}