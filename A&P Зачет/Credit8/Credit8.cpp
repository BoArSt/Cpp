#include <iostream>
using namespace std;

int main()
{
	double n;
	cout << "Enter number:"; cin >> n;
	for (int i = 2; i < 10; i++) {
		cout << n << "*" << "[" << i << "]=" << n * i << endl;
	}
	return 0;
}
