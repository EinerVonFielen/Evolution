#include "scene.hpp"

// Public:

void Scene::Update(){
    CheckWindowSize();
    Function pressedFunction = ui.Update();
    ButtonFunctions(pressedFunction);
}


void Scene::Draw(){
    ClearBackground(BASECOLOR);
    ui.Draw();
}


void Scene::Init(int argc, char* argv[]){
    window.width = GetRenderWidth();
    window.height = GetRenderHeight();
    window.size = uvec2(window.width, window.height);
    window.framerate = FRAMERATE;

    ParseOptions(argc, argv);

    ui.LoadFonts("resources/fonts/GoogleSans_17pt-Medium.ttf");
    ui.SetWindowSize(window.size);

    ui.AddElement<FPSCounter>();
    ui.AddElement<MainMenuButton>(vec2(100, -325), "Button 1", Function::MainMenu);
    ui.AddElement<MainMenuButton>(vec2(100, -250), "Button 2", Function::None);
    ui.AddElement<MainMenuButton>(vec2(100, -175), "Button 3", Function::None);
}



// Private:


void Scene::ButtonFunctions(Function func){

    switch(func){
        case Function::None:
            break;
        default:
            cout << "Function for Button not implemented yet" << endl;
            break;
    }
}


void Scene::CheckWindowSize(){
    if (!IsWindowResized()) return;

    window.width = GetRenderWidth();
    window.height = GetRenderHeight();
    window.size = uvec2(window.width, window.height);

    ui.SetWindowSize(window.size);
}


void Scene::ParseOptions(int argc, char* argv[]){
    for (int i = 1; i < argc; i++){
        if (argv[i][0] != '-') continue;
        switch(argv[i][1]){

            default:
                cout << "No option -" << argv[i][1] << endl;
        }
    }
}