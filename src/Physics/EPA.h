#pragma once

#include"Objects/Objects.h"
#include"Normal.h"
#include"Vec2d.h"

vec2d EPA(Object* simplex);
std::pair<ppd, ppd> ClosestEdge(Object* Obj); //returns edge as a pair of vertex vectors
