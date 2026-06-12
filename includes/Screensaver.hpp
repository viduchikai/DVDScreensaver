#pragma once

#include "raylib.h"

class Screensaver {
public:
    Screensaver();
    ~Screensaver();
    void run();

private:
    void draw();
    void update();
    Color randomBrightColor();

private:
    const int screenWidth;
    const int screenHeight;
    const char *title;

    Texture2D dvdLogo;
    Vector2 logoPosition;
    Vector2 logoVelocity;
    Color logoColor;
};
