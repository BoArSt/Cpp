#include <iostream>
#include <cstring>
using namespace std;

struct Bus {
    char name[40];
    int yo;
    int salary;
};

int main()
{
    const int n = 3;
    Bus array[n];
    strcpy_s(array[0].name, "John Doe");
    array[0].yo = 40;
    array[0].salary = 400;
    strcpy_s(array[1].name, "John Doe-Doe");
    array[1].yo = 38;
    array[1].salary = 450;
    strcpy_s(array[2].name, "Jane Doe");
    array[2].yo = 30;
    array[2].salary = 300;
    cout << "First bus employee:" << endl << "Name:" << array[0].name << endl << "Age:" << array[0].yo << endl << "Salary:" << array[0].salary << endl;
    cout << "Second bus employee:" << endl << "Name:" << array[1].name << endl << "Age:" << array[1].yo << endl << "Salary:" << array[1].salary << endl;
    cout << "Third bus employee:" << endl << "Name:" << array[2].name << endl << "Age:" << array[2].yo << endl << "Salary:" << array[2].salary << endl;
    return 0;
}