#include <iostream>
using namespace std;

int main() {
	int a, b, c;
	cout << "Enter two numbers:";
	cin >> a; cin >> c;
	b = a;
	a = c;
	c = b;
	cout << a << " " << c;
	return 0;
}