#include <iostream>
using namespace std;

int main() {
    const int n = 5;
    int array[n];
    int sum = 0;

    for (int i = 0; i < n; i++) {
        cout << "Enter number [" << i + 1 << "]=";
        cin >> array[i];
        for (int j = 0; j < i; j++) {
            if (array[i] == array[j]) {
                sum++;
                //break;
            }
        }
    }
    cout << "Amount of repeating numbers:" << sum;
    return 0;
}