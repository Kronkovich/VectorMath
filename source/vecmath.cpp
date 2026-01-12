#include "../header/vecmath.h"
#include <iostream>

using namespace vector_math;

//No-arg vector constructor
vector::vector() {
    x = 0.0;
    y = 0.0;
    z = 0.0;
}

//Full-arg vector constructor
vector::vector(double new_x, double new_y, double new_z) {
    x = new_x;
    y = new_y;
    z = new_z;
}

//Mathematic functions

vector vector::add_vector(vector vec1, vector vec2) {
    double newX = vec1.get_x() + vec2.get_x();
    double newY = vec1.get_y() + vec2.get_y();
    double newZ = vec1.get_z() + vec2.get_z();

    return vector(newX, newY, newZ);
}

//Getter Functions
double vector::get_x() {
    return this->x;
}

double vector::get_y(){
    return this->y;
} 

double vector::get_z() {
    return this->z;
}