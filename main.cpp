#include "vendor/raylib/raylib.h"
#include "Player.hpp"
#include "Enemy.hpp"


int main()
{
    InitWindow(960, 600, "Tretris");
    SetTargetFPS(60);

    Player player(80.0f, 80.0f, 200.0f, 100.0f);
    player.LoadSprite("sprites/patrick.png");

    Enemy enemy(200.0f, 200.0f, 100.0f, 50.0f, 5.0f);
    enemy.LoadSprite("sprites/mr_krabs.jpeg");

    while (!WindowShouldClose())
    {
        const float deltaTime = GetFrameTime();
        player.Update(deltaTime);
        enemy.Update(deltaTime);

        BeginDrawing();
        ClearBackground(Color{24, 28, 38, 255});
        player.Draw();
        enemy.Draw();
        player.CheckScreenEdges();
        enemy.CheckScreenEdges();
        player.GetBounce();
        enemy.GetBounce();
        player.CheckCollision(enemy.GetBounce());
        enemy.CheckCollision(player.GetBounce());
        EndDrawing();
    }
    player.UnloadSprite();
    CloseWindow();
    return 0;
}
