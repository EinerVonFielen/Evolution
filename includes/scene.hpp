#include "helper.hpp"
#include "preferences.hpp"


class Scene{

    public:

    struct Window{
        int width;
        int height;
        uvec2 size;
    } window;


    Scene(){
        window.width = WINDOW_START_WIDTH;
        window.height = WINDOW_START_HEIGHT;
        window.size = uvec2(window.width, window.height);
    }

};