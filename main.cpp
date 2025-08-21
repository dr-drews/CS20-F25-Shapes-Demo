#include <iostream>
using namespace std;

void shapeInfo(float w, float h);

int main() {
    float width_1 = 10, height_1 = 5;
    float width_2 = 3, height_2 = 4;
    shapeInfo(width_1, height_1);
    shapeInfo(width_2, height_2);
    return 0;
}

void shapeInfo(float w, float h) {
    cout << "Rectangle " << w << " x " << h << endl;
    cout << "Area: " << w * h << endl;
    cout << "Perimeter: " << w + w + h + h << endl;
}