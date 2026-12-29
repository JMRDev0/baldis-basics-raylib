#pragma once
#include "raylib.h"

struct School
{
    Model parts[6];
    Texture2D textures[6];
    Shader shader;
};

void school_init(School &school);
void school_draw(const School &school);
void school_unload(School &school);
