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

    UI ui;


    Scene(){}

    void Update();
    void Draw();
    void Init(int argc, char* argv[]);

    private:

    void CheckWindowSize();
    void ParseOptions(int argc, char* argv[]);
    void ButtonFunctions(Function func);
};