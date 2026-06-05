#include <iostream>
using namespace std;

int main()
{
	int a;
	cout << "Enter password:"; cin >> a;
	while (a != 888) {
		cout << "Wrong password,enter again:";
		cin >> a;
	}
		cout << "Hello World!";
	return 0;
}