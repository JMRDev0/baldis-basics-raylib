#include "raylib.h"
#include "player.h"

int main()
{
    const int screen_width = 1280;
    const int screen_height = 720;

    InitWindow(screen_width, screen_height, "Baldi's Basics - Raylib");

    Player player;
    player_init(player);

    DisableCursor();
    SetTargetFPS(60);

    while(!WindowShouldClose())
    {
        player_update(player);

        BeginDrawing();
            ClearBackground(RAYWHITE);

            BeginMode3D(player.camera);
                DrawPlane(Vector3{0.0f, 0.0f, 0.0f}, Vector2{32.0f, 32.0f}, LIGHTGRAY);
                DrawCube(Vector3{-16.0f, 2.5f, 0.0f}, 1.0f, 5.0f, 32.0f, BLUE);
                DrawCube(Vector3{16.0f, 2.5f, 0.0f}, 1.0f, 5.0f, 32.0f, LIME);
                DrawCube(Vector3{0.0f, 2.5f, 16.0f}, 32.0f, 5.0f, 1.0f, GOLD);
            EndMode3D();

            DrawText("WASD + Mouse to move", 10, 10, 20, BLACK);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
