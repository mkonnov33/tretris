#include "Player.hpp"
#include <cmath>

Player::Player(float x, float y, float speed, float size)
    : position{x, y}, speed(speed), size(size)
{
}

void Player::Move(Vector2 direction, float deltaTime)
{
    position.x += direction.x * speed * deltaTime;
    position.y += direction.y * speed * deltaTime;
}

void Player::Update(float deltaTime)
{
    Vector2 direction = {0.0f, 0.0f};

    prev_position = position;

    if (IsKeyDown(KEY_W) || IsKeyDown(KEY_UP))    direction.y = -1.0f;
    if (IsKeyDown(KEY_S) || IsKeyDown(KEY_DOWN))  direction.y = 1.0f;
    if (IsKeyDown(KEY_A) || IsKeyDown(KEY_LEFT))  direction.x = -1.0f;
    if (IsKeyDown(KEY_D) || IsKeyDown(KEY_RIGHT)) direction.x = 1.0f;

    // Normalize the direction vector
    float length = std::sqrt(direction.x * direction.x + direction.y * direction.y);
    if (length > 0) {
        direction.x /= length;
        direction.y /= length;
    }

    Move(direction, deltaTime);
}

void Player::Draw() const
{
    Rectangle source{0.0f, 0.0f, 
        static_cast<float>(texture.width), 
        static_cast<float>(texture.height)};
    Rectangle destination{position.x, position.y, size, size};
    DrawTexturePro(texture, source, destination, Vector2{0.0f, 0.0f}, 0.0f, WHITE);
}

void Player::SetSpeed(float newSpeed)
{
    speed = newSpeed;
}

void Player::LoadSprite(const char* filePath)
{
    texture = LoadTexture(filePath);
}

void Player::UnloadSprite()
{
    UnloadTexture(texture);
}

void Player::CheckScreenEdges()
{
    if (position.x<0) {position.x = 0;}
    if (position.x > GetScreenWidth()-size) {position.x = GetScreenWidth() - size;}
    if (position.y < 0) {position.y = 0;}
    if (position.y > GetScreenHeight()-size) {position.y = GetScreenHeight() - size;}
}

Rectangle Player::GetBounce() const
{
    return Rectangle{position.x, position.y, size, size};
}

void Player::CheckCollision(Rectangle other)
{
    if (CheckCollisionRecs(GetBounce(), other))
    {
        position = prev_position;
    }
}
