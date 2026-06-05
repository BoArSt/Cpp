#include <iostream>
using namespace std;

int main(){

    int a, b;
    double div,div1;
    cout << "Enter two numbers:"; cin >> a >> b;
    div = a / b;
    div1 = a % b;
    if (div != 0) {
        cout << div << endl << div1;
    }
    else cout << "Error";
    return 0;
}