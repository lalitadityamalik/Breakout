#include <iostream>
#include "raylib.h"
#include "game.h"

Color BGColor = Color(255,239,174,255);

int main() {
    const int SCREEN_WIDTH = 350;
    const int SCREEN_HEIGHT = 600;
    std::cout << "Starting the game..." << std::endl;
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Breakout – Game");
    Game game = Game();
    SetTargetFPS(60);
    while (!WindowShouldClose()) {
        game.Update();
        BeginDrawing();
            ClearBackground(BGColor);
            game.Draw();
        EndDrawing();
    }
    CloseWindow();
    return 0;
}