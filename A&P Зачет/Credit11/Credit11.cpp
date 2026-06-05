#include <iostream>
using namespace std;

int main()
{
    int a, b;
    char c;
    cout << "enter two numbers:"; cin >> a >> b;
    cout << "enter basic arithmetic operation:"; cin >> c;
    switch (c) {
    case '+':
        cout << a << "+" << b << "=" << a + b;
        break;
    case '-':
        cout << a << "-" << b << "=" << a - b;
        break;
    case '*':
        cout << a << "*" << b << "=" << a * b;
        break;
    case '/':
        cout << a << "/" << b << "=" << a / b;
        break;
    }
    return 0;
}

