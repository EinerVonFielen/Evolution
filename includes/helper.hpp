#pragma once

//  >   >    >>

//  <   <    <<

//  <>        <  >

//  ->

#include "glm/glm.hpp"
#include "raylib.h"
#include "preferences.hpp"
#include <iostream>
#include <vector>

using glm::vec2, glm::vec3;
using glm::uvec2, glm::ivec2, glm::uvec3, glm::ivec3;
using glm::max, glm::min;

using std::cout, std::endl;
using std::vector;


template<typename... Args>
char* aprintf(const char* format, Args... args){
    const char* temp = TextFormat(format, args...);
    int len = 0;
    for (;;len++) if (temp[len] == 0) break;

    char* result = new char[len + 1];
    for (int i = 0; i <= len; i++){
        result[i] = temp[i];
    }

    return result;
}


vec2 inline Vec2(Vector2 vec){
    return vec2(vec.x, vec.y);
}

bool inline InBox(vec2 mousePos, vec2 boxPos, vec2 boxSize){
    if (mousePos.x > boxPos.x && mousePos.y > boxPos.y){
        if (mousePos.x < boxPos.x + boxSize.x && mousePos.y < boxPos.y + boxSize.y){
            return true;
        }
    }
    return false;
}