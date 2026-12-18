#pragma once

#include "vendor/raylib/raylib.h"

class Player {
private:
    Vector2 position;
    Vector2 prev_position;
    float speed;
    float size;
    Texture2D texture;

public:
    Player(float x, float y, float speed, float size);
    void Move(Vector2 direction, float deltaTime);
    void Update(float deltaTime);
    void Draw() const;
    void SetSpeed(float newSpeed);
    void LoadSprite(const char* filePath);
    void UnloadSprite();
    void CheckScreenEdges();
    Rectangle GetBounce() const;
    void CheckCollision(Rectangle other);
};
