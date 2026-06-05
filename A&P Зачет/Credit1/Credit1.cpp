#include <iostream>
using namespace std;

int main() {
	float c = 0;
	float f = 0;
	cout << "Enter the value in degree C:"; cin >> c;
	cout << endl;
	f = (c * 9 / 5) + 32;
	cout << "Your value in F:" << f;
	return 0;
}