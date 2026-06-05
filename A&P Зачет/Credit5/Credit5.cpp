#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	const int a = 3;
	const int b = 3;
	float array[a][b];
	for (int i = 0; i < a; i++) {
		for (int j = 0; j < b; j++) {
			cout << "Enter [" << i + 1 << "] [" << j + 1 << "] number:";
			cin >> array[i][j];
		}
	}
	for (int i = 0; i < a; i++) {
		for (int j = 0; j < b; j++) {
			cout << setw(10) << fixed << setprecision(3) << array[i][j];
			if ((j + 1) % 3 == 0) cout << endl;
		}
	}
	return 0;
}