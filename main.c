#include <stdio.h>
#include "src/raylib/raylib.h"

int main()
{
    InitWindow(800, 600, "Helloo");
    while(!WindowShouldClose()){
        BeginDrawing();
        ClearBackground(RAYWHITE);
        EndDrawing();
    }
    return 0;
}
