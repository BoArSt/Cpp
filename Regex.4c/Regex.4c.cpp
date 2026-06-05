#include <iostream>
#include <regex>
using namespace std;
int main() {
    string cc;
    regex reg("[a-z]+([A-Z][a-z]*)*");
    cout << "Enter camelCase word:";
    do {
        getline(cin, cc);
        if (!regex_match(cc, reg)){ cout << "Enter camelCase word:"; }
    } while (!regex_match(cc, reg));
    cout << "Fine";
    return 0;
}