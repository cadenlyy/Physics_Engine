#include <iostream>

#include "Multi.h"
#include "Physics/GJK.h"

//Multi
//defualt constructor
Multi::Multi() {
}
//Constructor
Multi::Multi(const std::vector <Object*> data) {
	for (int i = 0; i < data.size(); i++) {
		Objs.push_back(data[i]);
	}
}
bool Multi::touching() {
	if (GJK(Objs[0], Objs[1])) return true;
	return false;
}
