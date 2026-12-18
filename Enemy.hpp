#pragma once

#include "vendor/raylib/raylib.h"

class Enemy {
private:
    Vector2 position;
    Vector2 prev_position;
    float speed;
    float size;
    Texture2D texture;
    float dir_change_time;
    float dir_change_delay;
    Vector2 direction;

public:
    Enemy(float x, float y, float speed, float size, float dir_change_delay);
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
