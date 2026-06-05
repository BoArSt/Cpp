#include <string>
#include <iostream>
using namespace std;

class cube {
public:
    float getEdgeLength();
    string getColor();
    float getVolume() const;
    void setEdgeLength(float edgeLength);
    void setEdgeColor(string edgeColor);
    cube(const cube& obj);
    cube(float l, string c);
private:
    float edgeLength = 1;
    const string edgeColor = "red";
};

cube::cube(float l = 1.0, string c = "red") :edgeLength{ l }, edgeColor{ c } { }

cube::cube(const cube& obj) { }

float cube::getVolume() const {
    return edgeLength * edgeLength * edgeLength;
}
void cube::setEdgeLength(float edgeLength) {
    this->edgeLength = edgeLength;
}
float cube::getEdgeLength() {
    return edgeLength;
}
string cube::getColor() {
    return edgeColor;
}

class DiceCube : public cube {
private:
    int sideNumbers[6] = { 1,2,3,4,5,6 };
public:
    int Throw();
};
int DiceCube::Throw() {
    cout << sideNumbers[rand() % 6] << endl;
    return sideNumbers[6];
}
int main() {
    const cube myUnchangeCube;
    cube myChangeCube;
    cout << "Volume myUnchangeCube " << myUnchangeCube.getVolume() << endl;
    cout << "Volume of myChangeCube " << myChangeCube.getVolume() << endl;
    myChangeCube.setEdgeLength(3.0);
    cout << "Volume of myChangeCube " << myChangeCube.getVolume() << endl;
    cube A(5, "red");
    cout << A.getVolume() << endl;
    cube C(A);
    cout << C.getVolume() << endl;
    cube c6(5.6, "orange"), c7;
    cout << "EdgeLength=" << c6.getEdgeLength() << "Volume=" << c6.getVolume() << " Color=" << c6.getColor() << endl;
    cout << "EdgeLength=" << c7.getEdgeLength() << "Volume=" << c7.getVolume() << " Color=" << c7.getColor() << endl;
    DiceCube randomDice;
    string let="y";
    while (let == "y" || let == "Y") {
        randomDice.Throw();
        cout << "Want to throw again?(y/n)";
        cin >> let;
    }
    return 0;
}


