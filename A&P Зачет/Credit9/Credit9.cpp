#include <iostream>
using namespace std;

int main()
{
    const int n = 5;
    float array[n];
    float arm,arm1,dif,cl;
    for (int i = 0; i < n; i++) {
        cout << "Enter number [" << i + 1 << "]:";
        cin >> array[i];
    }
    arm = (array[0] + array[1] + array[2] + array[3] + array[4]) / 5;
    cout << "arithmetic mean:" << arm << endl;
    for (int i = 0; i < n; i++) {
        arm1 = abs(arm - array[i]);
        dif = abs(arm - array[0]);
        if (arm1 < dif) {
            arm1 = dif;
            cl = array[i];
        }
    }
    cout << "Closest number:" << cl;
    return 0;
}
