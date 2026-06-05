#include <iostream>
#include <cmath>
using namespace std;
const double PI = 3.1415;
double calculatePerimeter(double radius) {
    return 2 * PI * radius;
}
double calculatePerimeter(double side1, double side2, double side3) {
    return side1 + side2 + side3;
}
double calculatePerimeter(double length, double width) {
    return 2 * (length + width);
}
double calculatePerimeter(float sideLength) {
    return 5 * sideLength;
}
int main() {
    double circleRadius;
    cout << "Circle Radius:"; cin >> circleRadius;
    double circlePerimeter = calculatePerimeter(circleRadius);
    cout << "Circle perimeter (radius " << circleRadius << "): " << circlePerimeter << endl;
    double triangleSide1, triangleSide2, triangleSide3;
    cout << "Triangle sides:"; cin >> triangleSide1 >> triangleSide2 >> triangleSide3;
    double trianglePerimeter = calculatePerimeter(triangleSide1, triangleSide2, triangleSide3);
    cout << "Triangle perimeter (sides " << triangleSide1 << ", " << triangleSide2 << ", " << triangleSide3 << "): " << trianglePerimeter << endl;
    double rectangleLength, rectangleWidth;
    cout << "Rectangle length and width:"; cin >> rectangleLength >> rectangleWidth;
    double rectanglePerimeter = calculatePerimeter(rectangleLength, rectangleWidth);
    cout << "Rectangle perimeter (length " << rectangleLength << ", width " << rectangleWidth << "): " << rectanglePerimeter << endl;
    float pentagonSideLength;
    cout << "Length of the Pentagon side:"; cin >> pentagonSideLength;
    float pentagonPerimeter = calculatePerimeter(pentagonSideLength);
    cout << "Pentagon perimeter (side length " << pentagonSideLength << "): " << pentagonPerimeter << endl;
    return 0;
}