#include "raylib.h"
#include "player.h"
#include "rlgl.h"
#include "school.h"

int main()
{
    const int screen_width = 1280;
    const int screen_height = 720;

    InitWindow(screen_width, screen_height, "Baldi's Basics - Raylib");

    rlSetClipPlanes(0.1f, 500.0f);

    School school;
    school_init(school);

    Player player;
    player_init(player);

    DisableCursor();
    SetTargetFPS(60);

    while(!WindowShouldClose())
    {
        player_update(player);

        BeginDrawing();
            ClearBackground(BLUE);

            BeginMode3D(player.camera);
                school_draw(school);
            EndMode3D();

            DrawText("WASD + Mouse to move", 10, 10, 20, BLACK);
        EndDrawing();
    }

    school_unload(school);
    CloseWindow();
    return 0;
}
