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


void UI::SetWindowSize(uvec2 windowSize){
    for (UIElement* element : elements){
        element->SetPosition(windowSize);
    }
}


void UI::LoadFonts(){
    for (int i = 0; i < 10; i++){
        UIElement::fonts[i] = LoadFontEx("resources/fonts/GoogleSans_17pt-Medium.ttf", i * 10 + 10, nullptr, 0);
    }
}