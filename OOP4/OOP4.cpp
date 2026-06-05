#include <iostream>
#include <list>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int mark;

    Student(const string& n, int m) : name(n), mark(m) {}
};

int main() {
    list<Student> studentList;
    string answer;

    do {
        string name;
        int mark;

        cout << "Enter student name: ";
        cin >> name;
        do {
            cout << "Enter student mark (1-10): ";
            cin >> mark;
        } while (mark < 1 || mark > 10);

        studentList.push_back(Student(name, mark));

        cout << "Add another student? (y/n): ";
        cin >> answer;
    } while (answer == "y" || answer == "Y");

    int total = 0;
    for (const auto& student : studentList) {
        total += student.mark;
    }
    double average = static_cast<double>(total) / studentList.size();

    cout << "Average score of the group: " << average << endl;

    cout << "Students with marks above the average:" << endl;
    for (const auto& student : studentList) {
        if (student.mark > average) {
            cout << "Name: " << student.name << ", Mark: " << student.mark << endl;
        }
    }

    return 0;
}
