#include <iostream> 
using namespace std;
void usd(float& usd);

int main() {
	float a;
	cout << "Enter number in BYN: "; cin >> a;
	usd(a);
	cout << "Your BYN converted into USD:" << a;
	return 0;
}

void usd(float& usd)
{
	usd /= 3.27;
}
