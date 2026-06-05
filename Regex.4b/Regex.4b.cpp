#include <iostream>
#include <regex>
using namespace std;
int main() {
	string t;
	cin >> t;
	regex reg("T");
	cout << "Replacing T with W:" << regex_replace(t, reg, "W");
	return 0;
}
