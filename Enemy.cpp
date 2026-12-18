#include "Enemy.hpp"
#include <cmath>

Enemy::Enemy(float x, float y, float speed, float size, float dir_change_delay)
    : position{x, y}, speed(speed), size(size), dir_change_delay(dir_change_delay)
{
    dir_change_time = dir_change_delay;
}

void Enemy::Move(Vector2 direction, float deltaTime)
{
    position.x += direction.x * speed * deltaTime;
    position.y += direction.y * speed * deltaTime;
}

void Enemy::Update(float deltaTime)
{
    dir_change_time += deltaTime;

    if (dir_change_time >= dir_change_delay)
    {
        float x = GetRandomValue(0.0f, 1.0f);
        float y = GetRandomValue(0.0f, 1.0f);
        direction = {x, y};
        dir_change_time = 0;
    }
    prev_position = position;
    // Normalize the direction vector
    float length = std::sqrt(direction.x * direction.x + direction.y * direction.y);
    if (length > 0) {
        direction.x /= length;
        direction.y /= length;
    }

    Move(direction, deltaTime);
}

void Enemy::Draw() const
{
    Rectangle source{0.0f, 0.0f, 
        static_cast<float>(texture.width), 
        static_cast<float>(texture.height)};
    Rectangle destination{position.x, position.y, size, size};
    DrawTexturePro(texture, source, destination, Vector2{0.0f, 0.0f}, 0.0f, WHITE);
}

void Enemy::SetSpeed(float newSpeed)
{
    speed = newSpeed;
}

void Enemy::LoadSprite(const char* filePath)
{
    texture = LoadTexture(filePath);
}

void Enemy::UnloadSprite()
{
    UnloadTexture(texture);
}

void Enemy::CheckScreenEdges()
{
    if (position.x<0) {position.x = 0;}
    if (position.x > GetScreenWidth()-size) {position.x = GetScreenWidth() - size;}
    if (position.y < 0) {position.y = 0;}
    if (position.y > GetScreenHeight()-size) {position.y = GetScreenHeight() - size;}
}

Rectangle Enemy::GetBounce() const
{
    return Rectangle{position.x, position.y, size, size};
}

void Enemy::CheckCollision(Rectangle other)
{
    if (CheckCollisionRecs(GetBounce(), other))
    {
        position = prev_position;
    }
}