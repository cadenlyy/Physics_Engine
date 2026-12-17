#include "EPA.h"

#include <iostream>
#include<algorithm>

ppd EPA(Object* Obj1, Object* Obj2, Object& poly){
	std::pair<ppd, ppd> edge = ClosestEdge(&poly); //finding closest edge
	std::cout << "edge" << edge.first.first.first << ' ' << edge.first.first.second << ' ' << edge.second.first.first << ' ' << edge.second.first.second << '\n';
	ppd normal = vec2d::Normalise(NormalFromOrigin(edge.first, edge.second)); //finding normal to edge pointing away from origin
	ppd vertex = Minkowski_Difference(normal, Obj1, Obj2); //finding furtherst vertex from edge
	//calucalte distance
	double Distance = vec2d::Dot(normal, vertex);
	std::cout << "normal" << normal.first.first << ' ' << normal.first.second << '\n';
	std::cout << "vertex" << vertex.first.first << ' ' << vertex.first.second << '\n';
	//tolerance
	double T = 0.0001;
	std::cout << "distance" << Distance << ' ' << vec2d::Dot(normal, edge.first) << '\n' << '\n';
	if (abs(Distance - vec2d::Dot(normal, edge.first) < T)) {
		//calculate and return penertration vector
		std::cout << 'f';
		ppd penetrationVector = vec2d::CalculateVector(Distance, normal.second.second, 1);
		return penetrationVector;
	}
	//else return ppd();
	//adding new vertex in correct position
	std::vector<ppd> temp = poly.VertexPos.s_get();
	auto index = std::find(temp.begin(), temp.end(), edge.first);
	std::cout << (index != temp.begin() or std::find(temp.begin(), temp.end(), edge.second) != temp.end());
	if (std::find(temp.begin(), temp.end(), edge.second) > index and (index != temp.begin() or std::find(temp.begin(), temp.end(), edge.second) != temp.end())) {
		index = std::find(temp.begin(), temp.end(), edge.second);
	}
	poly.VertexPos.s_insert(index - temp.begin(), vertex);
	std::cout << "poly" << '\n';
	for (auto i : poly.VertexPos.s_get()) {
		std::cout << i.first.first << ' ' << i.first.second << '\n';
	}
	std::cout << '\n';
	EPA(Obj1, Obj2, poly); //recursion

}

std::pair<ppd, ppd> ClosestEdge(Object* Obj){
	ppd VertexPos1 = Obj->VertexPos.s_get()[Obj->VertexPos.s_size()-1];
	ppd VertexPos2 = Obj->VertexPos.s_get()[0];
	ppd normal = vec2d::Normalise(NormalFromOrigin(VertexPos1, VertexPos2));
	double minDistance = vec2d::Dot(normal, VertexPos1);
	std::pair < ppd, ppd> output = { VertexPos1,VertexPos2 };
	//std::cout << minDistance << ' ';
	for (int i = 0; i < Obj->VertexPos.s_size()-1; i++) {
		//std::cout << i;
		//finding first 2 vertext
		VertexPos1 = Obj->VertexPos.s_get()[i];
		VertexPos2 = Obj->VertexPos.s_get()[i+1];
		ppd normal = vec2d::Normalise(NormalFromOrigin(VertexPos1, VertexPos2));
		if (vec2d::Dot(normal, VertexPos1) < minDistance) {
			minDistance = vec2d::Dot(normal, VertexPos1);
			output = { VertexPos1,VertexPos2 };
		}
		//std::cout << minDistance << ' ';
	}
	return output;
}
