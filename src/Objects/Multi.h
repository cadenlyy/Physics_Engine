#pragma once
#include "Object.h"

class Multi {
private:
    bool touching();

public:
    //constructors
    Multi();

    Multi(const std::vector<Object*> data);

    std::vector <Object*> Objs;
};

