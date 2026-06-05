#include <iostream>
using namespace std;
void usd(double* usd);

int main() {
	double a;
	cout << "Enter number in BYN: "; cin >> a;
	usd(&a);
	cout << "Your BYN converted into USD:" << a << endl;
	return 0;
}

void usd(double* usd)
{
	*usd = *usd / 3.27; 
}
