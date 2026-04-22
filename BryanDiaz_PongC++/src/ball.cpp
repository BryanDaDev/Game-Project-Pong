#include "ball.h"
#include "raylib.h"

Ball::Ball(float x, float y, float size, float speed) {
    pos = { x, y };
    vel = { speed, speed };
    this->size = size;
}

void Ball::Update() {
    pos.x += vel.x;
    pos.y += vel.y;

    if (pos.y <= 0 || pos.y + size >= GetScreenHeight())
        vel.y *= -1;
}

void Ball::Draw() {
    DrawRectangle(pos.x, pos.y, size, size, WHITE);
}

void Ball::Reset() {
    pos = { GetScreenWidth() / 2.0f, GetScreenHeight() / 2.0f };
    vel.x *= -1;
}