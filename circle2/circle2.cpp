#include <iostream>
#include <string>
using namespace std;

class circle {
private:
    float radius;
    string lineColor;
    string fillColor;
    string lineType;
    static const float pi;
public:
    void setRadius(float r);
    void setLineColor(string lc);
    void setFillColor(string fc);
    void setLineType(string lt);
    float getRadius() const { return radius; };
    string getLineColor() { return lineColor; };
    string getFillColor() { return fillColor; };
    string getLineType() { return lineType; };
    float Circumference() const;
    circle(float r = 1.0, string lc, string fc, string lt);
};

const float circle::pi = 3.1415;

float circle::Circumference() const {
    return 2 * pi * radius;
}

circle::circle(float r, string lc, string fc, string lt) {
    setRadius(r);
    setLineColor(lc);
    setFillColor(fc);
    setLineType(lt);
}

void circle::setRadius(float r) {
    r = radius;
    if (r <= 0) {
        cout << "Your radius isn't a positive number";
        r = 1;
    }
}

void circle::setLineColor(string lc) {
    if (lc != fillColor) {
        lc = lineColor;
    }
    else {
        cout << "line color should not be the same as the fill color";
        lc = "black";
    }
}

void circle::setFillColor(string fc) {
    if (fc != lineColor) {
        fc = fillColor;
    }
    else {
        cout << "fill color should not be the same as the line color" << endl;
        fc = "white";
    }
}

void circle::setLineType(string lt) {
    static const string LineTypes[] = { "solid", "dotted", "dashed", "double" };

    for (const string& validType : LineTypes) {

        if (lt == validType) {

            lineType = lt;
            return;

        }
    }
}

int main() {
    float r1, r2;
    string lc1, lc2, fc1, fc2,lt1,lt2;
    cout << "CIRCLE 1" << endl;
    cout << "radius[circle 1]:";
    cin >> r1;
    cout << "line color[circle 1]:";
    cin >> lc1;
    cout << "fill color[circle 1]:";
    cin >> fc1;
    cout << "line type[circle 1]:";
    cin >> lt1;
    circle circle1(r1, lc1, fc1, lt1);
    cout << "Circle 1 circumference: " << circle1.Circumference() << endl;
    cout << "CIRCLE 2" << endl;
    cout << "radius[circle 2]:";
    cin >> r2;
    cout << "line color[circle 2]:";
    cin >> lc2;
    cout << "fill color[circle 2]";
    cin >> fc2;
    cout << "line type[circle 2]";
    cin >> lt2;
    circle circle2(r2, lc2, fc2, lt2);
    cout << "Circle 2 circumference: " << circle2.Circumference() << endl;
    return 0;
}