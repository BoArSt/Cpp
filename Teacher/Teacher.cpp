#include <iostream>
#include <string>
using namespace std;
class Teacher {
private:
	string name;
	int phone;
	string gender;
public:
	Teacher(string n, int nr, string g);
	void input();
	void output();
	void outputName();
};
class Lecture {
private:
	string date;
	string topic;
	Teacher* teacher;
public:
	Lecture(string d, string top, Teacher* t);
	void input();
	void output();
	void outputTopic();
	void newTeacher(Teacher* newTeacher);
};
class Article {
private:
	int journal;
	Lecture* topic;
    Teacher* teacher;
public:
	Article(int journal_, Lecture* topic_, Teacher* teacher_);
	void input();
	void output();
};

Teacher::Teacher(string n, int nr, string g) {
	name = n;
	phone = nr;
	gender = g;
}
void Teacher::input() {
	cout << "Enter Teacher's name: ";
	cin >> name;
	cout << "Enter Teacher's phone number: ";
	cin >> phone;
	cout << "Enter Teacher's gender (M/F): ";
	cin >> gender;
}
void Teacher::output() {
	cout << "Name: " << name << endl << "Phone number: " << phone << endl << "Gender: " << gender << endl;
}
void Teacher::outputName() {
	cout << "Teachers name:" << name << endl;
}

Lecture::Lecture(string d, string top, Teacher* t) {
	date = d;
	topic = top;
	teacher = t;
}
void Lecture::input() {
	cout << "Enter date of the lecture: "; cin >> date;
	cout << "Enter the topic of the lecture: "; cin >> topic;
}
void Lecture::output() {
	cout << "Date: " << date << endl << "Topic: " << topic << endl; teacher->outputName();
}
void Lecture::outputTopic() {
	cout << "Topic:" << topic << endl;
}
void Lecture::newTeacher(Teacher* newTeacher) {
	teacher = newTeacher;
}

Article::Article(int journal_, Lecture* topic_, Teacher* teacher_) {
	journal = journal_;
	topic = topic_;
	teacher = teacher_;
}
void Article::input() {
	cout << "Enter Journal number: "; cin >> journal;
}
void Article::output() {
	cout << "Journal number: " << journal << endl; topic->outputTopic();teacher->outputName();
}

int main() {
	string a1, a2, c1, c2, d, e;
	int b1=0, b2=0, f=0;
	Teacher t1(a1, b1, c1), t2(a2, b2, c2);
	Lecture l1(d, e, &t1);
	Article A(f, &l1, &t1);
	t1.input();
	t2.input();
	l1.input();
	A.input();
	cout << "Teachers output:" << endl;
	t1.output();
	cout << "Lecture output:" << endl;
	l1.output();
	cout << "Article output:" << endl;
	A.output();
	cout << " New Teachers output:" << endl;
	t1.output();
	cout << " New Lecture output:" << endl;
	l1.newTeacher(&t2);
	l1.output();
	cout << " New Article output:" << endl;
	A.output();
	return 0;
}