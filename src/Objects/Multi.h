#pragma once
#include "Object.h"

class Multi {
private:
    

public:
    //constructors
    Multi();

    Multi(const std::vector<Object*> data);

    std::vector <Object*> Objs;

    bool touching();
};

