#include "helper.hpp"
#include "ui_elements.hpp"

class UI{


    public:

    vector<UIElement*> elements;

    UI(){}

    void Draw();
    void Update();

    void SetWindowSize(uvec2 windowSize);
    void LoadFonts();
};