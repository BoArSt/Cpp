#include <iostream>
using namespace std;

int main() {
	double num;
	cout << "Enter a number:"; cin >> num;
	if (num == double(num)) {
		cout << "Your number is included on int";
	}
	else
		cout << "It doesn't int";
	return 0;
}