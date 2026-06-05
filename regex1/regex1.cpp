#include <iostream>
#include <regex>
#include <windows.h>
using namespace std;
int main() {
	string latintext;
	cout << "Enter text with only Latin letters:"; cin >> latintext;
	regex reg("[a-z]+");
	int random[2] = {0,0};
	string rnd[2] = { " ","  " };
	while (true) {
		if (regex_match(latintext, reg)) { break; }
		else {
			HANDLE handle = GetStdHandle(STD_OUTPUT_HANDLE);
			SetConsoleTextAttribute(handle, FOREGROUND_GREEN);
			for (int i = 0; i < 2; i++) {
				for (int j = 0; j < 2; j++) {
					random[i] = rand() % 10;
					rnd[j] = rand();
					cout << random[i] << "  " << rnd[j] << random[i];
				}
			}
		}
	}
	return 0;
}