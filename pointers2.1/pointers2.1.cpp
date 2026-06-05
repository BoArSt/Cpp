#include <iostream>
using namespace std;
const int a = 3;
const int b = 3;
void five(int f[][b]);
int main() {
	int array[a][b] = { {3,11,2},{1,5,4},{12,7,9} };
	five(array);
	cout << "Array after adding 5 to each element:" << endl;
	for (int i = 0; i < a; i++) {
		for (int j = 0; j < b; j++) {
			cout << array[i][j] << " ";
		}
		cout << endl;
	}
	return 0;
}
void five(int f[][b]) {
	int i, j;
	for ( i = 0; i < a; i++) {
		for ( j = 0; j < b; j++) {
			f[i][j] += 5;
		}
	}
}