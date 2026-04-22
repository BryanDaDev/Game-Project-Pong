#include "Paddle.h"

Paddle::Paddle(float x, float y, float width, float height, float speed) {
    rect = { x, y, width, height };
    this->speed = speed;
}

void Paddle::Update(bool moveUp, bool moveDown) {
    if (moveUp) rect.y -= speed;
    if (moveDown) rect.y += speed;

    if (rect.y < 0) rect.y = 0;
    if (rect.y + rect.height > GetScreenHeight())
        rect.y = GetScreenHeight() - rect.height;
}

void Paddle::Draw() {
    DrawRectangleRec(rect, WHITE);
}