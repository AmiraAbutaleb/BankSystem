#pragma once
#include <iostream>
#include "Validation.h"
using namespace std;
class Person
{
	int id;
	string name, password;

public:
	Person() {
		id = 0;
		name = {};
		password = {};
	}
	Person(int id, string name, string password) : id(id), password(password)
	{
		if (Validation::ValidateName(name)) 
			this->name = name;
	}

	void setId(int id) 
	{
			this->id = id;
	}
	void setName(string name) {
		if (Validation::ValidateName(name)) {
			this->name = name;
		}
		else {
			cout << "Please Enter Your Name Again" << endl;
		}

	}
	void setPassword(string password) {
		if (Validation::ValidatePassword(password)) {
			this->password = password;
		}
		else {
			cout << "Please Enter Your Password Again" << endl;
		}

	}

	int getId() {
		return  id;
	}
	string getName() {
		return name;
	}
	string getPassword() {
		return password;
	}

	virtual void DisplayInfo() = 0;

};

