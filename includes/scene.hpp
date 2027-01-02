#include "helper.hpp"
#include "ui.hpp"

class Scene{

    public:

    struct Window{
        int width;
        int height;
        uvec2 size;
        int framerate;
    } window;

    struct State{
        bool shouldClose = false;
    } state;

    UI ui;


    Scene(){}

    ~Scene(){
        ui.Clear();
    }

    void Update();
    void Draw();
    void Init(int argc, char* argv[]);

    private:

    void CheckWindowSize();
    void ParseOptions(int argc, char* argv[]);
    

    // Functions for Buttons / Scenes

    void ButtonFunctions(Function func);
    void MainMenu();
    void CloseAll();
    void Debug();
};