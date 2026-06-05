#include <iostream>
#include <string>
#include <cctype>
using namespace std;
class username {
private:
	string fullname;
	int sum;
public:
	void getName() {
		string f;
		cout << "Enter your full name:";
		getline(cin, f);
		fullname = f;
	}
	void calculating() {
		int result = 0;
		for (char ch : fullname) {
			if (isalpha(ch)) {
				result += static_cast<int>(ch);
			}
		}
		while (result > 9) {
			int summ = 0;
			while (result > 0) {
				summ += result % 10;
				result /= 10;
			}
			result = summ;
		}
		sum = result;
	}
	void print() {
		cout << "The result is:" << sum;
	}
};

int main() {

	username username;
	username.getName();
	username.calculating();
	username.print();
	return 0;
}
