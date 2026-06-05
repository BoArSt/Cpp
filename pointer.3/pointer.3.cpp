#include <iostream>
using namespace std;
double usd(double usd);
int main() {
	double a;
	cout << "Enter number in BYN: "; cin >> a;
	cout << "Your BYN converted into USD:" << usd(a);
	return 0;
}
double usd(double usd) {
	 usd /= 3.27;
	 return usd;
}