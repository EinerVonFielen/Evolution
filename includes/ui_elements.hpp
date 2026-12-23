#include "helper.hpp"


class UIElement {

    public:

    inline static Font fonts[10];

    struct State {
        bool hidden = false;
    } state;

    struct Position {
        vec2 offset;
        vec2 anchor;
        vec2 now;
        int layer;
    } position;

    virtual void Update() = 0;
    virtual void Draw() = 0;

    void SetPosition(uvec2 windowSize){
        position.now = position.offset + vec2(windowSize) * position.anchor;
    }

    void inline Drawtext(const char * text, Vector2 pos, int size, Color color){
        DrawTextEx(fonts[size], text, pos, size * 10 + 10, 0.0f, color);
    }
};


class FPSCounter : public UIElement{

    public:

    void Draw() override {
        if (state.hidden) return;
        //DrawText(TextFormat("%.1f", 1.f / GetFrameTime()), position.now.x, position.now.y, 28, GREEN);
        //DrawTextEx(fonts[2], TextFormat("%.1f", 1.f / GetFrameTime()), {position.now.x, position.now.y}, 1.0, 0.0f, GREEN);
        Drawtext(TextFormat("%.1f", 1.f / GetFrameTime()), {position.now.x, position.now.y}, 2, GREEN);
    }

    void Update() override {}

    FPSCounter(uvec2 windowSize){
        position.anchor = vec2(1, 1);
        position.offset = vec2(-60, - 35);
        position.layer = 10;
        SetPosition(windowSize);
    }

};