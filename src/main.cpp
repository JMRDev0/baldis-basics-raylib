#include "raylib.h"
#include "player.h"

int main()
{
    const int screen_width = 1280;
    const int screen_height = 720;

    InitWindow(screen_width, screen_height, "Baldi's Basics - Raylib");

    //Model school = LoadModel("assets/school.obj");
    const char *school_paths[]=
    {
        "assets/Mesh/Combined Mesh (root_ scene).obj",
        "assets/Mesh/Combined Mesh (root_ scene) #24416.obj",
        "assets/Mesh/Combined Mesh (root_ scene) 2.obj",
        "assets/Mesh/Combined Mesh (root_ scene) 3.obj",
        "assets/Mesh/Combined Mesh (root_ scene) 4.obj",
        "assets/Mesh/Combined Mesh (root_ scene) 5.obj",
    };
    Model school_parts[6];
    for(int i = 0; i < 6; i++)
    {
        school_parts[i] = LoadModel(school_paths[i]);
    }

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
                //DrawModel(school, Vector3{0.0f, 0.0f, 0.0f}, 1.0f, GRAY);
                //DrawBoundingBox(GetModelBoundingBox(school), RED);
                for(int i = 0; i < 6; i++)
                {
                    DrawModel(school_parts[i], Vector3{0.0f, 0.0f, 0.0f}, 1.0f, GRAY);
                }
            EndMode3D();

            DrawText("WASD + Mouse to move", 10, 10, 20, BLACK);
        EndDrawing();
    }

    //UnloadModel(school);
    for(int i = 0; i < 6; i++)
    {
        UnloadModel(school_parts[i]);
    }
    CloseWindow();
    return 0;
}
