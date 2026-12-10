#include "EPA.h"

#include <iostream>
#include<algorithm>

ppd EPA(Object* Obj1, Object* Obj2, Object& simplex){
	std::pair<ppd,ppd> edge = ClosestEdge(&simplex); //finding closest edge
	std::cout << "edge" << edge.first.first.first << ' ' << edge.first.first.second << ' ' << edge.second.first.first << ' ' << edge.second.first.second << '\n';
	ppd normal = vec2d::Normalise(NormalFromOrigin(edge.first, edge.second)); //finding normal to edge pointing away from origin
	ppd vertex = Minkowski_Difference(normal, Obj1, Obj2); //finding furtherst vertex from edge
	//calucalte distance
	double Distance = vec2d::Dot(normal, vertex);
	std::cout << "normal" << normal.first.first << ' ' << normal.first.second << '\n';
	std::cout << "vertex" << vertex.first.first << ' ' << vertex.first.second << '\n';
	//tolerance
	double T = 0.0001;
	std::cout <<"distance" << Distance << ' ' << vec2d::Dot(normal, edge.first) << '\n';
	if (abs(Distance-vec2d::Dot(normal, edge.first) < T)){
		//calculate and return penertration vector
		std::cout << 'f';
		ppd penetrationVector = vec2d::CalculateVector(Distance, normal.second.second, 1);
		return penetrationVector;
	}
	//else return ppd();
	//adding new vertex in correct position
	auto index = std::find(simplex.VertexPos.s_get().begin(), simplex.VertexPos.s_get().end(), edge.first);
	if (std::find(simplex.VertexPos.s_get().begin(), simplex.VertexPos.s_get().end(), edge.second) > index and (index != simplex.VertexPos.s_get().begin() and std::find(simplex.VertexPos.s_get().begin(), simplex.VertexPos.s_get().end(), edge.second) != simplex.VertexPos.s_get().end()) ){
		index = std::find(simplex.VertexPos.s_get().begin(), simplex.VertexPos.s_get().end(), edge.second);
	}
	simplex.VertexPos.s_insert(index,vertex);
	EPA(Obj1, Obj2, simplex); //recursion
}

std::pair<ppd, ppd> ClosestEdge(Object* Obj){
	ppd VertexPos1 = Obj->VertexPos.s_get()[Obj->VertexPos.s_size()-1];
	ppd VertexPos2 = Obj->VertexPos.s_get()[0];
	ppd normal = vec2d::Normalise(NormalToOrigin(VertexPos1, VertexPos2));
	double minDistance = vec2d::Dot(normal, VertexPos1);
	std::pair < ppd, ppd> output = { VertexPos1,VertexPos2 };
	for (int i = 0; i < Obj->VertexPos.s_size()-1; i++) {
		std::cout << i;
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
