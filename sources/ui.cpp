#include "ui.hpp"


//public:


void UI::Update(){

    for (UIElement* element : elements){
        element->Update();
    }
}


void UI::Draw(){

    for (UIElement* element : elements){
        element->Draw();
    }
}


void UI::SetWindowSize(const uvec2 windowSize){
    window.size = vec2(windowSize);
    for (UIElement* element : elements){
        element->SetPosition(windowSize);
    }
}


void UI::LoadFonts(const char* font_path){
    for (int i = 0; i < 10; i++){
        UIElement::fonts[i] = LoadFontEx(font_path, i * 10 + 10, nullptr, 0);
    }
}


// private:

