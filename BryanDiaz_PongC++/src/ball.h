#pragma once
#include "raylib.h"

class Ball
{
public:
    Vector2 pos;
    Vector2 vel;
    float size;

    Ball(float x, float y, float size, float speed);

    void Update();
    void Draw();
    void Reset();

};