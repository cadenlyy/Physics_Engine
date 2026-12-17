#pragma once

#include"Objects/Objects.h"
#include"Normal.h"
#include"Vec2d.h"
#include"Minkowski_Difference.h"

ppd EPA(Object* Obj1, Object* Obj2, Object& poly);
std::pair<ppd, ppd> ClosestEdge(Object* Obj); //returns edge as a pair of vertex vectors
