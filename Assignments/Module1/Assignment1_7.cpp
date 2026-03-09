#include <iostream>
#include <iomanip>
using namespace std;

const float PI = 3.14159f;

float circleArea(float radius) {
    return PI * radius * radius;
}

float circlePerimeter(float radius) {
    return 2 * PI * radius;
}

int main() {
    float r = 7.0;

    cout << "Area: " << fixed << setprecision(4) << circleArea(r) << endl;
    cout << "Perimeter: " << fixed << setprecision(4) << circlePerimeter(r) << endl;

    // PI = 3.0f; of read-only variable 'PI'

    return 0;
}