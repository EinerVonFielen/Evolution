#include "helper.hpp"

enum Type{ Text, Button};

class UIElement {

    public:

    inline static Font fonts[10];

    Type type;

    struct State {
        bool hidden = false;
        bool hovered = false;
    } state;

    struct Position {
        vec2 offset;
        vec2 anchor;
        vec2 now;
        int layer;
    } position;

    virtual void Update(vec2 mousePos, bool mouseCliked, bool mouseDown) = 0;
    virtual void Draw() = 0;

    void SetPosition(vec2 windowSize){
        position.now = position.offset + windowSize * position.anchor;
    }

    void inline Drawtext(const char * text, Vector2 pos, int size, Color color){
        DrawTextEx(fonts[size], text, pos, size * 10 + 10, 0.0f, color);
    }

    Vector2 inline Measuretext(int fontSize, const char* text){
        return MeasureTextEx(fonts[fontSize], text, fontSize * 10 + 10, 0.f);
    }

    bool InBox(vec2 mousePos, vec2 boxPos, vec2 boxSize){
        if (mousePos.x > boxPos.x && mousePos.y > boxPos.y){
            if (mousePos.x < boxPos.x + boxSize.x && mousePos.y < boxPos.y + boxSize.y){
                return true;
            }
        }
        return false;
    }
};


class FPSCounter : public UIElement{

    public:

    void Draw() override {
        if (state.hidden) return;
        Drawtext(TextFormat("%.1f", 1.f / GetFrameTime()), {position.now.x, position.now.y}, 2, GREEN);
    }

    void Update([[maybe_unused]] vec2 mousePos, [[maybe_unused]] bool mouseCliked, [[maybe_unused]] bool mouseDown) override {}

    FPSCounter(){
        position.anchor = vec2(1, 1);
        position.offset = vec2(-60, - 35);
        position.layer = 10;
        type = Text;
    }

};


class MainMenuButton : public UIElement{

    #define MAIN_MENU_TEXTSIZE 5

    const char* text;
    vec2 size;
    bool pressed = false;

    public:

    void Draw() override {
        Color drawColor = state.hovered ? (pressed ? COLORACCENT_3 : COLORACCENT_1) : COLORACCENT_2;
        Drawtext(text, {position.now.x, position.now.y}, MAIN_MENU_TEXTSIZE, drawColor);
    }

    void Update(vec2 mousePos, [[maybe_unused]] bool mouseCliked, bool mouseDown) override {
        if (InBox(mousePos, position.now, size)){
            state.hovered = true;
            if (mouseDown) pressed = true;
            else pressed = false;
        }    
        else {
            state.hovered = false;
            pressed = false;
        }
    }

    MainMenuButton(vec2 pos, const char* text) : text(text){
        type = Button;
        position.anchor = vec2(0, 1);
        position.offset = pos;
        position.layer = 5;

        size = Vec2(Measuretext(MAIN_MENU_TEXTSIZE, text));
    }


};