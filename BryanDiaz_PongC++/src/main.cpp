#include "raylib.h"
#include "Paddle.h"
#include "Ball.h"
#include "GameConfig.h"

int main() {
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Pong - C++ Raylib");
    SetTargetFPS(60);

    Paddle left(30, SCREEN_HEIGHT/2 - PADDLE_HEIGHT/2, PADDLE_WIDTH, PADDLE_HEIGHT, PADDLE_SPEED);
    Paddle right(SCREEN_WIDTH - 45, SCREEN_HEIGHT/2 - PADDLE_HEIGHT/2, PADDLE_WIDTH, PADDLE_HEIGHT, PADDLE_SPEED);

    Ball ball(SCREEN_WIDTH/2, SCREEN_HEIGHT/2, BALL_SIZE, BALL_SPEED);

    int leftScore = 0;
    int rightScore = 0;

    while (!WindowShouldClose()) {
        // Player controls
        left.Update(IsKeyDown(KEY_W), IsKeyDown(KEY_S));
        right.Update(IsKeyDown(KEY_UP), IsKeyDown(KEY_DOWN));

        // Ball movement
        ball.Update();

        // Collision with paddles
        if (CheckCollisionRecs({ ball.pos.x, ball.pos.y, ball.size, ball.size }, left.rect))
            ball.vel.x *= -1;

        if (CheckCollisionRecs({ ball.pos.x, ball.pos.y, ball.size, ball.size }, right.rect))
            ball.vel.x *= -1;

        // Scoring
        if (ball.pos.x < 0) {
            rightScore++;
            ball.Reset();
        }
        if (ball.pos.x > SCREEN_WIDTH) {
            leftScore++;
            ball.Reset();
        }

        // Draw
        BeginDrawing();
        ClearBackground(BLACK);

        DrawText(TextFormat("%i", leftScore), SCREEN_WIDTH/4, 20, 40, WHITE);
        DrawText(TextFormat("%i", rightScore), SCREEN_WIDTH - SCREEN_WIDTH/4, 20, 40, WHITE);

        left.Draw();
        right.Draw();
        ball.Draw();

        DrawLine(SCREEN_WIDTH/2, 0, SCREEN_WIDTH/2, SCREEN_HEIGHT, GRAY);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}