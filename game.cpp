//
// Created by Lalitaditya Malik on 26/12/26.
//
#include "game.h"

Game::Game() {
    lives = 3;
    score = 0;
    state = GameState::Playing;;
}

void Game::Update() {
    if (state == GameState::Playing) {
        paddle.Update();
        if (ball.Update()) {
            LiveCount();
        }
        ballHitpaddle();
        ballHitbrick();
    }
    if (state != GameState::Playing) {
        if (IsKeyPressed(KEY_ENTER)) {
            Reset();
        }
    }
}

void Game::Draw() {
    paddle.Draw();
    ball.Draw();
    grid.Draw();
    DrawText(TextFormat("Score: %i", score), 10, 20, 20, DARKGRAY);
    DrawText(TextFormat("Lives: %i", lives), 250, 20, 20, DARKGRAY);

    if (state == GameState::Won) {
        const char* message1 = "You win!";
        const char* message2 = "press ENTER to restart";
        int textWidth1 = MeasureText(message1, 40);
        int textWidth2 = MeasureText(message2, 20);
        DrawText(message1, GetScreenWidth()/2 - textWidth1/2, 300, 40, DARKGRAY);
        DrawText(message2, GetScreenWidth()/2 - textWidth2/2, 350, 20, DARKGRAY);
    }
    if (state == GameState::GameOver) {
        const char* message1 = "Game Over!";
        const char* message2 = "press ENTER to restart";
        int textWidth1 = MeasureText(message1, 40);
        int textWidth2 = MeasureText(message2, 20);
        DrawText(message1, GetScreenWidth()/2 - textWidth1/2, 300, 40, DARKGRAY);
        DrawText(message2, GetScreenWidth()/2 - textWidth2/2, 350, 20, DARKGRAY);
    }
}

void Game::ballHitpaddle() {
    float paddleCenter = paddle.x + paddle.width / 2;
    float offset = (ball.x - paddleCenter) / (paddle.width / 2);
    if (CheckCollisionCircleRec(Vector2{(float)ball.x, (float)ball.y}, (float)ball.radius, Rectangle{paddle.x, paddle.y, paddle.width, paddle.height})) {
        ball.speed_x = (int)(offset * 7);
        ball.speed_y = -7;
    }
}

void Game::ballHitbrick() {
    if (grid.HitBrick({(float)ball.x,(float)ball.y}, (float)ball.radius)) {
        ball.speed_y *= -1;
        score += 10;
        if (grid.IsCleared()) {
            state = GameState::Won;
        }
    }
}
void Game::LiveCount() {
    lives--;
    if (lives == 0) {
        state = GameState::GameOver;
    }

}

void Game::Reset() {
    lives = 3;
    score = 0;
    state = GameState::Playing;
    grid.Initialize();
    ball.ResetBall();
}