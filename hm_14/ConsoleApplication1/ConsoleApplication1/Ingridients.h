#pragma once
#include <iostream>
#include <string>
using namespace std;

class Ingridients {
protected:
	string name;
	float cookDur;

public:
	Ingridients() {
		name = "undefined";
		cookDur = 0;
	}
	Ingridients(string name, float cookDur) {
		this->name = name;
		this->cookDur = cookDur;
	}

	void showInfo()const {
		cout << "Name: " << name << ", Cook duration: " << cookDur << endl;
	}

	bool operator < (const Ingridients& other) const {
		return this->cookDur < other.cookDur;
	}
};