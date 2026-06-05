#include <iostream>
#include <string>
using namespace std;

class GameCompany {
private:
	string name;
	string date;
	string country;
public:

	GameCompany(string n, string d, string c) {
		name = n;
		date = d;
		country = c;
	}

	void input() {
		cout << "Enter Game company's name: ";
		cin >> name;
		cout << "Enter Game company's date of founding: ";
		cin >> date;
		cout << "Enter Game company's country: ";
		cin >> country;
	}

	void output() {
		cout << "Name: " << name << endl << "Date of founding: " << date << endl << "Country: " << country << endl;
	}

	void outputName() {
		cout << "Company name:" << name << endl;
	}
};

class Version {
private:
	double version;
public:
	Version(double version_) : version(version_) {}

	void input() {
		cout << "Enter latest version of the Game: "; cin >> version;
	}

	void outputVersion() {
		cout << "Version:" << version << endl;
	}
};
class Game {
private:
	string name;
	GameCompany* companyName;
	string date;
	Version* version;
public:

	Game(string n, GameCompany* c, string r, Version* v) {
		name = n;
		companyName = c;
		date = r;
		version = v;
	}

	void input() {
		cout << "Enter the name of the Game: "; cin >> name;
		cout << "Enter the date of release: "; cin >> date;
	}

	void output() {
		cout << "Name: " << name << endl; companyName->outputName(); cout << "Date of Release: " << date << endl; version->outputVersion();
	}

	void newVersion(Version* newVersion) {
		version = newVersion;
	}
};

int main() {
	string a, b, c, d, e;
	double ver=0;
	GameCompany company(a, b, c);
	Version version(ver);
	Game game(d, &company, e, &version);
	company.input();
	game.input();
	version.input();
	cout << "------ Game Company ------" << endl;
	company.output();
	cout << "------ Game info ------" << endl;
	game.output();
	
	cout << "Game is updated.";
	version.input();
	cout << "------ New Game info ------" << endl;
	game.newVersion(&version);
	game.output();
	return 0;
}
