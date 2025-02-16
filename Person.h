#pragma once
#include <iostream>
#include "Validation.h"
#include <iomanip>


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
	Person(int id, string name, string password) : id(id)
	{
		setName(name);
		setPassword(password);
	}

	void setId(int id) 
	{
			this->id = id;
	}
	void setName(string name) {
		Validation::EnterName(name);
		this->name = name;
	}
	void setPassword(string password) {
		Validation::EnterPassword(password);
		this->password = password;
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



	void DisplayInfo()
	{
		cout << setw(15) << getId()
			<< setw(45) << getName()
			<< setw(15) << getPassword();
		/*cout << "Your ID: " << getId() << endl;
		cout << "Your Name: " << getName() << endl;
		cout << "Your Password: " << getPassword() << endl;*/
	}

};

