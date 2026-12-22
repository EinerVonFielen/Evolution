#include <raylib.h>


#define WINDOW_START_HEIGHT 540
#define WINDOW_START_WIDTH 960


int main(int argc, char* argv[]) {

    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    SetTraceLogLevel(LOG_ERROR);

    InitWindow(WINDOW_START_WIDTH, WINDOW_START_HEIGHT, "Evolution");

    SetTargetFPS(60);
    SetExitKey(KEY_NULL);
    

    while(!WindowShouldClose()){

        float dt = GetFrameTime();

        BeginDrawing();
            ClearBackground(GRAY);

        EndDrawing();
    }

    CloseWindow();
}