#pragma once
#include "raylib.h"

class Paddle {
public:
    Rectangle rect;
    float speed;

    Paddle(float x, float y, float width, float height, float speed);

    void Update(bool moveUp, bool moveDown);
    void Draw();
};