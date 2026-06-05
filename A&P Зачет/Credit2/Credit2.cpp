#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    char n[100];
    cout << "Enter string:"; cin >> n;
    cout << endl << "Result in UPPERCASE:";
    for (int x = 0; x < strlen(n); x++) {
        putchar(toupper(n[x]));
    }
    return 0;
}

