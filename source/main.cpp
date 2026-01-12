#include <iostream>
#include "../header/vecmath.h"

using namespace vector_math;

int main() {

    vector vec1 = vector(-1.8255, 1.0, 5.0);
    vector vec2 = vector(50.0, -2.0, 3.0);

    vector vec3 = vector::add_vector(vec1, vec2);

    std::cout << vec3.get_x() << " " << vec3.get_y() << " " << vec3.get_z() << "\nPress ENTER to close...";
    std::cin.ignore();

    return 0;
}