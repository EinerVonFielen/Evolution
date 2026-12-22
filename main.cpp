#include "scene.hpp"


Scene scene;

int main(int argc, char* argv[]) {

    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    SetTraceLogLevel(LOG_ERROR);

    InitWindow(scene.window.width, scene.window.height, "Evolution");

    SetTargetFPS(60);
    SetExitKey(KEY_NULL);

    while(!WindowShouldClose()){

        //float dt = GetFrameTime();

        BeginDrawing();
            ClearBackground(GRAY);

        EndDrawing();
    }

    CloseWindow();
}