#include "vendor/raylib/raylib.h"
#include "Player.hpp"


int main()
{
    InitWindow(960, 600, "Tretris");
    SetTargetFPS(60);

    Player player(80.0f, 80.0f, 800.0f, 400.0f);
    
    player.LoadSprite("sprites/patrick.png");

    while (!WindowShouldClose())
    {
        const float deltaTime = GetFrameTime();
        player.Update(deltaTime);

        BeginDrawing();
        ClearBackground(Color{24, 28, 38, 255});
        player.Draw();
        EndDrawing();
    }
    player.UnloadSprite();
    CloseWindow();
    return 0;
}
