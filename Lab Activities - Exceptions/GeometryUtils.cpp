#include "GeometryUtils.h"
#include <stdexcept>
#include <cmath>
#include <string>

using namespace std;

const double PI = 3.141592653589793;

double calculateArea(double side) {
    if (side <= 0) {
        throw invalid_argument("Side cannot be zero or negative: " + to_string(side));
    }
    return side * side;
}

double calculateArea(double length, double width) {
    if (length <= 0 || width <= 0) {
        throw invalid_argument("Rectangle dimension cannto be zero or negative.");
    }
    return length * width; 
}

double calculateCircleArea(double radius) {
    if (radius <= 0) {
        throw invalid_argument("Radius cannot be zero or negative: " + to_string(radius));
    }
    return PI * radius * radius; 
}