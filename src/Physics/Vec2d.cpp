#include<vector>
//#include <iostream>

#include "Vec2d.h"
#include "constants.h"

ppd vec2d::CalculateVector(double x, double y, bool c){
    if (c == false) { // defining using cartesian coords
        if (x == 0 and y == 0) {
            return { {x,y},{sqrt(pow(abs(x),2) + pow(abs(y),2)),0} };
        }
        if (x == 0 and y >= 0) {
            return { {x,y},{sqrt(pow(abs(x),2) + pow(abs(y),2)),0} };
        }
        if (x >= 0 and y == 0) {
            return { {x,y},{sqrt(pow(abs(x),2) + pow(abs(y),2)),PI / 2} };
        }
        if (x == 0 and y <= 0) {
            return { {x,y},{sqrt(pow(abs(x),2) + pow(abs(y),2)),PI} };
        }
        if (x <= 0 and y == 0) {
            return { {x,y},{sqrt(pow(abs(x),2) + pow(abs(y),2)),PI * 3 / 2} };
        }
        if (x > 0 and y > 0) {
            return { {x,y},{sqrt(pow(abs(x),2) + pow(abs(y),2)),atan(x / y)} };
        }
        if (x > 0 and y < 0) {
            return { {x,y},{sqrt(pow(abs(x),2) + pow(abs(y),2)),PI / 2 - atan(x / y)} };
        }
        if (x < 0 and y < 0) {
            return { {x,y},{sqrt(pow(abs(x),2) + pow(abs(y),2)),PI + atan(x / y)} };
        }
        if (x < 0 and y > 0) {
            return { {x,y},{sqrt(pow(abs(x),2) + pow(abs(y),2)),PI/2*3 - atan(x / y)} };
        }
    }
    //defining using polar coords
    return { {x * sin(y),x * cos(y)},{x,y} };
}

ppd vec2d::Add(ppd x, ppd y) {
    return CalculateVector(x.first.first + y.first.first, x.first.second + y.first.second, 0);
}

ppd vec2d::Sub(ppd x, ppd y)
{
    return CalculateVector(x.first.first - y.first.first, x.first.second - y.first.second, 0);
}

ppd vec2d::Multi(ppd x, ppd y) {
    return CalculateVector(x.first.first * y.first.first, x.first.second * y.first.second, 0);
}

ppd vec2d::Divide(ppd x, ppd y) {
    return CalculateVector(x.first.first / y.first.first, x.first.second / y.first.second, 0);
}

ppd vec2d::Sum(std::vector <ppd> v) {
    ppd ans = CalculateVector(0, 0, 0);
    for (const auto& i : v) {
        ans = vec2d::Add(ans, i);
    }
    return ans;
}

double vec2d::AngleAdd(double x, double y) {
    if (x + y >= 2 * PI) {
        return x + y - 2 * PI;
    }
    return x + y;
}

double vec2d::Dot(ppd x, ppd y){
    //std::cout << x.first.first << ' ' << y.first.first << ' ' << x.first.second << ' ' << y.first.second << '\n';
    return x.first.first*y.first.first+x.first.second*y.first.second;
}

ppd vec2d::Normalise(ppd x){
    //std::cout << x.first.first << ' ' << x.first.second << '\n';
    double magnitude = sqrt(pow(x.first.first, 2) + pow(x.first.second, 2));
    //std::cout << magnitude;
    ppd output = { {0,0}, { 0,0 } };
    if (magnitude != 0) ppd output = { {x.first.first / magnitude,x.first.second / magnitude},{1,x.second.second} };
    return output;
}
