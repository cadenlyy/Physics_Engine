#include "EPA.h"

vec2d EPA(Object* simplex){
	ClosestEdge(simplex);
	return vec2d();
}

std::pair<ppd, ppd> ClosestEdge(Object* Obj){
	ppd VertexPos1 = Obj->VertexPos.s_get()[0];
	ppd VertexPos2 = Obj->VertexPos.s_get()[1];
	ppd normal = vec2d::Normalise(NormalToOrigin(VertexPos1, VertexPos2));
	double minDistance = vec2d::Dot(normal, VertexPos1);
	std::pair < ppd, ppd> output = { VertexPos1,VertexPos2 };
	for (int i = 1; i < Obj->NoVertexPos; i++) {
		//finding first 2 vertext
		VertexPos1 = Obj->VertexPos.s_get()[i];
		VertexPos2 = Obj->VertexPos.s_get()[i+1];
		ppd normal = vec2d::Normalise(NormalToOrigin(VertexPos1, VertexPos2));
		if (vec2d::Dot(normal, VertexPos1) < minDistance) {
			minDistance = vec2d::Dot(normal, VertexPos1);
			output = { VertexPos1,VertexPos2 };
		}
	}
	return output;
}
