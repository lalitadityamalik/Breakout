//
// Created by Lalitaditya Malik on 22/12/26.
//
#include "paddle.h"

void Paddle::LimitMovement() {
    if (x<=0) {
        x = 0;
    }
    if (x + width >= GetScreenWidth()) {
        x = GetScreenWidth()-width;
    }
}

Paddle::Paddle() {
    width = 60;
    height = 20;
    x = GetScreenWidth()/2-width/2;
    y = GetScreenHeight() - height - 10;
    speed = 6;
    texturePad = LoadTexture("assets/art/paddle.png");
}


void Paddle::Draw() {
    DrawTexture(texturePad, x, y, RAYWHITE);
}

void Paddle::Update() {
    if (IsKeyDown(KEY_RIGHT)) {
        x += speed;
    }
    if (IsKeyDown(KEY_LEFT)) {
        x -= speed;
    }
    LimitMovement();
}