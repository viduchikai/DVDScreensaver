// #include "iostream"
// #include "foo.hpp"
#include "raylib.h"

int main() {
    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "DVDScreensaver");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);
        DrawText("Hello from raylib!", 260, 200, 20, RAYWHITE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
