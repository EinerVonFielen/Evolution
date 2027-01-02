#include "ui.hpp"


//public:


Function UI::Update(){
    vec2 mousePos = Vec2(GetMousePosition());
    bool mousePressed = IsMouseButtonPressed(MOUSE_BUTTON_LEFT);
    bool mouseDown = IsMouseButtonDown(MOUSE_BUTTON_LEFT);

    for (UIElement* element : elements){
        element->Update(mousePos, mousePressed, mouseDown);
    }

    if (!IsMouseButtonReleased(MOUSE_BUTTON_LEFT)) return Function::None;

    Function currentFunction = Function::None;
    for (UIElement* element : elements){
        if (element->GetType() != Type::Button) continue;
        currentFunction = element->GetFunction();
        if (currentFunction != Function::None) break;
    }
    return currentFunction;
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


void UI::Clear(){
    for (UIElement* element : elements){
        delete element;
    }
    elements.clear();
}


// private:

