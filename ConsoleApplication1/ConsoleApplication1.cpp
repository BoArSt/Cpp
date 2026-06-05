#include <iostream>
using namespace std;
const int rows = 3, cols = 3;
void addFiveToEachElement(int matrix[][cols], int rows, int cols);
int main() {
    int arr[rows][cols] = { {15, 6, 11}, {13, 200, 0}, {1, 2, 3} };
    cout << "Original Array:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    addFiveToEachElement(arr,rows,cols);
    cout << "Array after adding 5 to each element:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
void addFiveToEachElement(int matrix[][cols], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = matrix[i][j] + 5;
        }
    }
}