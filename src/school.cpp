#include "school.h"

void school_init(School &school)
{
    const char *model_paths[] =
    {
        "assets/Mesh/Combined Mesh (root_ scene).obj",
        "assets/Mesh/Combined Mesh (root_ scene) #24416.obj",
        "assets/Mesh/Combined Mesh (root_ scene) 2.obj",
        "assets/Mesh/Combined Mesh (root_ scene) 3.obj",
        "assets/Mesh/Combined Mesh (root_ scene) 4.obj",
        "assets/Mesh/Combined Mesh (root_ scene) 5.obj",
    };

    const char *texture_paths[] =
    {
        "assets/Texture2D/TileFloor.png",
        "assets/Texture2D/Carpet.png",
        "assets/Texture2D/Ceiling.png",
        "assets/Texture2D/WhiteBrickWall.png",
        "assets/Texture2D/Locker.png",
        "assets/Texture2D/SwingDoor0.png",
    };

    for(int i = 0; i < 6; i++)
    {
        school.parts[i] = LoadModel(model_paths[i]);
        school.textures[i] = LoadTexture(texture_paths[i]);
        SetTextureWrap(school.textures[i], TEXTURE_WRAP_REPEAT);
        SetTextureFilter(school.textures[i], TEXTURE_FILTER_POINT);
        for(int m = 0; m < school.parts[i].materialCount; m++)
        {
            SetMaterialTexture(&school.parts[i].materials[m], MATERIAL_MAP_DIFFUSE, school.textures[i]);
        }
    }

    school.shader = LoadShader("shaders/school.vs", "shaders/school.fs");

    int floor_unit = 0;
    int ceiling_unit = 1;
    int wall_unit = 2;
    SetShaderValue(school.shader, GetShaderLocation(school.shader, "texture0"), &floor_unit, SHADER_UNIFORM_INT);
    SetShaderValue(school.shader, GetShaderLocation(school.shader, "texture1"), &ceiling_unit, SHADER_UNIFORM_INT);
    SetShaderValue(school.shader, GetShaderLocation(school.shader, "texture2"), &wall_unit, SHADER_UNIFORM_INT);
    
    int shader_chunks[] = {0, 1 , 2};
    for(int c = 0; c < 3; c++)
    {
        int i = shader_chunks[c];
        for(int m = 0; m < school.parts[i].materialCount; m++)
        {
            school.parts[i].materials[m].shader = school.shader;
            SetMaterialTexture(&school.parts[i].materials[m], MATERIAL_MAP_DIFFUSE, school.textures[0]);
            SetMaterialTexture(&school.parts[i].materials[m], MATERIAL_MAP_DIFFUSE, school.textures[2]);
            SetMaterialTexture(&school.parts[i].materials[m], MATERIAL_MAP_DIFFUSE, school.textures[3]);
        }
    }
}

void school_draw(const School &school)
{
    for(int i = 0; i < 6; i++)
    {
        DrawModel(school.parts[i], Vector3{0.0f, 0.0f, 0.0f}, 1.0f, WHITE);
    }
}

void school_unload(School &school)
{
    for(int i = 0; i < 6; i++)
    {
        UnloadModel(school.parts[i]);
        UnloadTexture(school.textures[i]);
    }
    UnloadShader(school.shader);
}
