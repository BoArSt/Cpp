#include <iostream>
#include <string>
using namespace std;

class Teacher {
private:
    string name;
    int phoneNumber;
    string gender;
public:
    void input();
    void output();
};
void Teacher::input() {
    cout << "Teacher's name = "; cin >> name;
    cout << "Teacher's phone number = "; cin >> phoneNumber;
    cout << "Teacher's gender = "; cin >> gender;
}
void Teacher::output() {
    cout << "Name = " << name << endl;
    cout << "Phone number = " << phoneNumber << endl;
    cout << "Gender = " << gender << endl;
}

class Lecture {
private:
    int date;
    string topic;
    Teacher* teacher;
public:
    void input();
    void output();
    void changingTeacher(Teacher* newTeacher);
};
void Lecture::input() {
    cout << "Date of the lecture = "; cin >> date;
    cout << "Topic of the lecture = ";
    cin >> topic;
}
void Lecture::output() {
    cout << "Date = " << date << endl;
    cout << "Topic = " << topic << endl;
    cout << "Teacher = ";
    teacher->output();
}
void Lecture::changingTeacher(Teacher* newTeacher) {
    teacher = newTeacher;
}

class Article {
private:
    int journal;
    string topic;
    Teacher* teacher;
public:
    void input();
    void output();
};
void Article::input() {
    cout << "Journal number = "; cin >> journal;
    cout << "Topic of the article = "; cin >> topic;
}
void Article::output() {
    cout << "Journal number = " << journal << endl;
    cout << "Topic = " << topic << endl;
    cout << "Teacher = ";
    teacher->output();
}

int main() {
    Teacher teacher1, teacher2;
    Lecture lecture;
    Article article;

    cout << " - Teacher 1 - " << endl;
    teacher1.input();
    cout << "\n - Teacher 2 - " << endl;
    teacher2.input();
    cout << "\n - Lecture - " << endl;
    lecture.input();
    cout << "\n - Article - " << endl;
    article.input();
    cout << endl << endl;
    teacher1.output(); teacher2.output(); lecture.output(); article.output();
    lecture.changingTeacher(&teacher2);
    cout << "\n - After changing - " << endl;
    lecture.output();
    return 0;
}