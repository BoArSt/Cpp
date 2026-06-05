#include <iostream>
#include <regex>
using namespace std;
int main() {
	string latin;
	cout << "Enter Latin symbols:"; cin >> latin;
	regex reg("[a - z]+");
	if (regex_search(latin, reg)){
		cout << "Fine";
	} else cout << "Warning!";
	return 0;
}