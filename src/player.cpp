#include "player.h"

void player_init(Player &player)
{
    player.camera.position = Vector3{0.0f, 2.0f, 4.0f};
    player.camera.target = Vector3{0.0f, 2.0f, 0.0f};
    player.camera.up = Vector3{0.0f, 1.0f, 0.0f};
    player.camera.fovy = 60.0f;
    player.camera.projection = CAMERA_PERSPECTIVE;
}

void player_update(Player &player)
{
    UpdateCamera(&player.camera, CAMERA_FIRST_PERSON);
}
