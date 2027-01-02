#include "helper.hpp"
#include "ui_elements.hpp"

class UI{

    struct Window{
        vec2 size;
    } window;


    public:

    vector<UIElement*> elements;

    UI(){}

    void Draw();
    Function Update();

    void SetWindowSize(const uvec2 windowSize);
    void LoadFonts(const char* font_path);
    void Clear();

    template<class T, typename... Args>
    void AddElement(Args&&... args){
        T* newElement = new T(args...);
        newElement->SetPosition(window.size);
        elements.push_back(newElement);
    }
};