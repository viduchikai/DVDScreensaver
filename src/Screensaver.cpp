#include "Screensaver.hpp"
#include "raylib.h"

Screensaver::Screensaver():
    // screenWidth(1600),	// not for fullscreen
    // screenHeight(900),	// not for fullscreen
    screenWidth(0),		// for fullscreen
    screenHeight(0),	// for fullscreen
    title("DVD Screensaver"),
    dvdLogo{},
    logoPosition{100.0f, 100.0f},
    logoVelocity{6.0f, 4.0f},
    logoColor(RED)
{
    SetConfigFlags(FLAG_FULLSCREEN_MODE);	// for fullscreen
    InitWindow(screenWidth, screenHeight, title);
    SetTargetFPS(60);

    dvdLogo = LoadTexture("assets/images/dvd-video-logo.png");

    logoPosition.x = (screenWidth - dvdLogo.width) * 0.5f;
    logoPosition.y = (screenHeight - dvdLogo.height) * 0.5f;
}

Screensaver::~Screensaver() {
    UnloadTexture(dvdLogo);
    CloseWindow();
}

void Screensaver::run() {
    while (!WindowShouldClose()) {
        update();
        draw();
    }
}

Color Screensaver::randomBrightColor() {
    return Color{
        static_cast<unsigned char>(GetRandomValue(80, 255)),
        static_cast<unsigned char>(GetRandomValue(80, 255)),
        static_cast<unsigned char>(GetRandomValue(80, 255)),
        255
    };
}

void Screensaver::update() {
    bool bounced = false;

    logoPosition.x += logoVelocity.x;
    logoPosition.y += logoVelocity.y;

    if (logoPosition.x <= 0 || logoPosition.x + dvdLogo.width >= GetScreenWidth()) {
        logoVelocity.x *= -1.0f;
        bounced = true;

        if (logoPosition.x < 0) {
            logoPosition.x = 0;
        }

        if (logoPosition.x + dvdLogo.width > GetScreenWidth()) {
            logoPosition.x = static_cast<float>(GetScreenWidth() - dvdLogo.width);
        }
    }

    if (logoPosition.y <= 0 || logoPosition.y + dvdLogo.height >= GetScreenHeight()) {
        logoVelocity.y *= -1.0f;
        bounced = true;

        if (logoPosition.y < 0) {
            logoPosition.y = 0;
        }

        if (logoPosition.y + dvdLogo.height > GetScreenHeight()) {
            logoPosition.y = static_cast<float>(GetScreenHeight() - dvdLogo.height);
        }
    }

    if (bounced) {
        logoColor = randomBrightColor();
    }
}

void Screensaver::draw() {
    BeginDrawing();
    ClearBackground(BLACK);

    DrawTexture(
        dvdLogo,
        static_cast<int>(logoPosition.x),
        static_cast<int>(logoPosition.y),
        logoColor
    );

    EndDrawing();
}
