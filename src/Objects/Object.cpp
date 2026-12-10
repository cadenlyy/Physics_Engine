#include<iostream>

#include "Object.h"

//Object
//Constructor
Object::Object() {
	type = "nill";
	Position.Vec2dData = { {0,0},{0,0} };
	Velocity.Vec2dData = { {0,0},{0,0} };
	Acceleration.Vec2dData = { {0,0},{0,0} };
	Color[0] = 0;
	Color[1] = 0;
	Color[2] = 0;
	Color[3] = 0;
	NoVertexPos = 0;
}
//Copy constructor
Object::Object(const Object& inputObject) {
	type = inputObject.type;
	Position = inputObject.Position;
	Velocity = inputObject.Velocity;
	Acceleration = inputObject.Acceleration;
	NoVertexPos = inputObject.NoVertexPos;
	for (int i = 0; i < 4; i++) Color[i] = inputObject.Color[i];
}


