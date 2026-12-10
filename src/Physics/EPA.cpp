#include "EPA.h"

vec2d EPA(Object simplex){
	ClosestEdge(simplex);
	return vec2d();
}

std::pair<vec2d, vec2d> ClosestEdge(Object Obj){
	for (int i = 0; i < Obj.NoVertexPos; i++) {
		//finding first 2 vertext
		vec2d VertexPos1 = Obj.VertexPos[i];
		vec2d VertexPos2 = Obj.VertexPos[i+1];
		ppd normal = NormalToOrigin(VertexPos1.Vec2dData, VertexPos2.Vec2dData));
	}
	return std::pair<vec2d, vec2d>();
}
