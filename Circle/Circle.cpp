#include <iostream>
#include <string>
using namespace std;
class circle {
private:
	float radius;
	string lncolor;
	string fillcolor;
	string lntype;
	static const float Pi;
public:
	float circumference();
	void setRadius(float r);
	void setLncolor(string lnc);
	void setFillcolor(string fc);
	void setLntype(string lnt);
	float getRadius() { return radius; };
	string getLncolor() { return lncolor; };
	string getFillcolor() { return fillcolor; };
	string getLntype() { return lntype; };
	circle(float r, string lnc, string fc, string lnt);
};
const float circle::Pi = 3.14;
 circle::circle(float r, string lnc, string fc, string lnt){
	 setRadius(r);
	 setLncolor(lnc);
	 setFillcolor(fc);
	 setLntype(lnt);
};

 void circle::setRadius(float r) {
	 radius = r;
	 if (r <= 0) {
		 cout << "Radius can't be equal or less than 0!";
	 }
	 else r = 1;
 }
 void circle::setLncolor(string lnc) {
    lncolor = lnc;
    if (lnc.empty()) {
        lncolor = "black";
    }
}
 void circle::setFillcolor(string fc) {
	 if (lncolor == fc) {
		 cout << "Fill Color shouldn't be the same as the Line Color!";
		 fillcolor = "white";
	 }
	 else fillcolor = fc;
 }
 void circle::setLntype(string lnt) {
	 string lntypes[] = { "solid", "dotted", "dashed", "double" };
	 bool validType = false;
	 for (string type : lntypes) {
		 if (type == lnt) {
			 validType = true;
			 break;
		 }
	 }
	 if (validType) {
		 lntype = lnt;
	 }
	 else lntype = "solid";
 }


float circle::circumference() { return Pi * 2 * radius;}
int main() {
	float r1, r2;
	string lnc1, lnc2, fc1, fc2,lnt1,lnt2;
	cout << "Enter radiuses of 2 circles: ";
	cin >> r1 >> r2;
	cout << "Enter line colors of 2 circles: ";
	cin >> lnc1 >> lnc2;
	cout << "Enter fill colors of 2 circles: ";
	cin >> fc1 >> fc2;
	cout << "Enter line types of 2 circles: ";
	cin >> lnt1 >> lnt2;
	circle circle1(r1, lnc1, fc1, lnt1), circle2(r2, lnc2, fc2, lnt2);
	cout << "Their circumferences are " << circle1.circumference() << "; " << circle2.circumference() << endl;
	return 0;
}