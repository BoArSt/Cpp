#include <iostream>
using namespace std;
class fraction {
	int num;
	int denom;
public:
	int getNum() const { return num; };
	int getDenom() const { return denom; };
	void input();
	void inputB();
	void output();
	void improperOutput();
	void mult1(int a);
	string isProper();
	void mult(fraction obj);
	void mult(int a);
	void setNum(int num_) { num = num_; };
	void setDenom(int);
};
void fraction::setDenom(int denom) {
	if (denom == 0) {
		cout << "The denominator cannot be 0!";
		exit(0);
	}
	this->denom = denom;
}
void fraction::input() {
	cout << "Enter numerator:";
	cin >> num;
	cout << "Enter denominator:";
	cin >> denom;
}
void fraction::inputB() {
	cout << "Enter numerator:";
	cin >> num;
	cout << "Enter denominator:";
	cin >> denom;
}
void fraction::output() {
	cout << num << "/" << denom << endl;
}
void fraction::improperOutput() {
	if (num >= denom) {
		int wholePart = num / denom;
		int remainder = num % denom;
		cout << wholePart << " " << remainder << "/" << denom << endl;
	}
	else cout << "It's not Improper" << endl;
}
void fraction::mult1(int a) {
	num = num * a;
}
void fraction::mult(int a) {
	num = num * a;
}
void fraction::mult(fraction obj) {
	num = num * obj.num;
	denom = denom * obj.denom;
}
string fraction::isProper() {
	return (num < denom) ? "Proper" : "Improper";
}
int main() {
	fraction A, B;
	cout << "Enter fraction" << endl;
	A.input();
	A.setNum(1); A.setDenom(2);
	cout << "Numerator:" << A.getNum() << endl;
	cout << "Denominator:" << A.getDenom() << endl;
	A.output();
	int k;
	cout << " Enter the integer to multiply our fraction:";
	cin >> k;
	A.mult1(k);
	A.output();
	cout << "The fraction is " << A.isProper() << endl;
	cout << "Enter fraction" << endl;
	B.inputB();
	A.mult(B);
	cout << "The fraction is:";
	A.output();
	A.mult(2);
	cout << "The fraction is:";
	A.output();
	fraction C;
	cout << "Enter IMPROPER fraction" << endl;
	C.input();
	C.improperOutput();
}