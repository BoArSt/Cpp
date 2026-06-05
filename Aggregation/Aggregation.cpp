#include <iostream>
#include <cmath>
using namespace std;
class Point {
private:
    float x, y;
public:
    Point();
    Point(float x_, float y_);
    float getX() { return x; };
    void setX(float x_);
    float getY() { return y; };
    void setY(float y_);
    void setXY(float x_, float y_);
    void print();
};
class LineAgregate {
private:
    Point* startPoint, * endPoint;
public:
    LineAgregate(Point* beginPoint_, Point* endPoint_);
    Point* getStartPoint();
    Point* getEndPoint();
    void setStartPoint(Point* beginPoint_);
    void setEndPoint(Point* endPoint_);
    void print();
    double getLength();
};

Point::Point() {
    x = 0;
    y = 0;
}
Point::Point(float x_, float y_) {
    x = x_;
    y = y_;
}
void Point::setX(float x_) {
    x = x_;
}
void Point::setY(float y_) {
    y = y_;
}
void Point::setXY(float x_, float y_) {
    x = x_;
    y = y_;
}
void Point::print() {
    cout << "(" << x << ";" << y << ")";
}
LineAgregate::LineAgregate(Point* startPoint_, Point* endPoint_) {
    startPoint = startPoint_;
    endPoint = endPoint_;
}
Point* LineAgregate::getStartPoint() {
    return startPoint;
}
Point* LineAgregate::getEndPoint() {
    return endPoint;
}
void LineAgregate::setStartPoint(Point* startPoint_) {
    startPoint = startPoint_;
}
void LineAgregate::setEndPoint(Point* endPoint_) {
    endPoint = endPoint_;
}
void LineAgregate::print() {
    cout << "Line coordinates are: ";
    if (startPoint != NULL)
        startPoint->print();
    else
        cout << "First endpoint is not set!";
    if (endPoint != NULL)
        endPoint->print();
    else
        cout << "Second endpoint is not set!";
}
double LineAgregate::getLength() {
    if (startPoint == NULL || endPoint == NULL) {
        cout << "Impossible to calculate length, endpoints are not set.";
        return 0;
    }
    float xDiff = startPoint->getX() - endPoint->getX();
    float yDiff = startPoint->getY() - endPoint->getY();
    return sqrt(xDiff * xDiff + yDiff * yDiff);
}
int main() {
    Point p11(3, 0);
    Point p12(0, 4);
    LineAgregate l1(&p11, &p12);
    l1.print();
    cout << " l1 segment length: " << l1.getLength() << endl;
    p11.setX(0);
    l1.print();
    cout << "l1 segment length: " << l1.getLength() << endl;
    l1.setStartPoint(NULL);
    l1.print();
    cout << "l1 segment length: " << l1.getLength() << endl;
    return 0;
}
