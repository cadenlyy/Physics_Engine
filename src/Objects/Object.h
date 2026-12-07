#pragma once

#include <vector>
#include <string>

#include "Physics/Vec2d.h"
#include "Physics/constants.h"
#include "s_vector.h"

class Object{
protected:
    std::string type;
public:
    Object();
    Object(const Object& inputObject);
    vec2d Position;
    vec2d Velocity;
    vec2d Acceleration;
    s_vector <ppd> VertexPos;
    int NoVertexPos;
    s_vector <unsigned int> IndexPos;
    float Color[4];
};