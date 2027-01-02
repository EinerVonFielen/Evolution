#include "scene.hpp"


Scene scene;

int main(int argc, char* argv[]) {

    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    SetTraceLogLevel(LOG_ERROR);
    
    InitWindow(WINDOW_START_WIDTH, WINDOW_START_HEIGHT, "Evolution");
    scene.Init(argc, argv);

    SetTargetFPS(FRAMERATE);
    SetExitKey(KEY_NULL);

    while(!WindowShouldClose() && !scene.state.shouldClose){

        scene.Update();

        BeginDrawing();
            scene.Draw();
        EndDrawing();
    }

    CloseWindow();
}