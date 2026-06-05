#include <iostream>
using namespace std;

double Pi = 3.14;
class Circle {
private:
	int radius=1;
public:
	Circle() {//Default constructor
		cout << "Radius of the circle:" << radius << endl;
	}
	Circle(int r) {//Constructor with parameters
		radius = r;
	}
	Circle(Circle& obj) {//Copy constructor
		radius = obj.radius;
	}
	double calculate() {
		return radius * Pi * 2;
	}
};

int main() {
	Circle c;
	Circle c1(5);
	Circle c2 = c1;
	cout << "Length of the Circle:" << c1.calculate() << endl;
	cout << "Length of the another circle(copied):" << c2.calculate();
	return 0;
}