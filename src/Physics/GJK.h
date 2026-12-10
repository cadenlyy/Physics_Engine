#pragma once

#include"Objects/Objects.h"
#include"Vec2d.h"

bool GJK(Object* Obj1, Object* Obj2, Object* Output = new Object);
bool Pass_Origin(ppd VertexPos1, ppd VertexPos2);
bool Contain_Origin(ppd VertexPos1, ppd VertexPos2, ppd VertexPos3);
