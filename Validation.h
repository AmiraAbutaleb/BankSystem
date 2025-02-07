#pragma once
#include <iostream>
using namespace std;
class Validation
{
	static bool ValidateName(string name)
	{
		for (int i = 0; i < name.size(); i++)
		{
			if (!(name.size() >= 5 && name.size() <= 20))
				return false;
			if (!(isalpha(name[i]) || name[i] == ' '))
				return false;
		}
		return true;
	}
	static bool ValidatePassword(string password)
	{
		if (password.size() >= 8 && password.size() <= 20)
			return true;
		else
			return false;
	}
	static bool ValidateBalance(double balance) {
		if (balance >= 1500) {
			return true;
		}
		return false;
	}

	static bool ValidateSalary(double salary) {
		if (salary >= 5000) {
			return true;
		}
		return false;
	}
public:
	static string enterName()
	{
		string name;
		system("cls");
		cout << "Enter name : ";
		cin >> name;
		while (!ValidateName(name))
		{
			system("cls");
			cout << "Invalid name!\n";
			cout << "Name must be from 5 to 20 alphabetic characters.\n";
			cout << "Enter name : ";
			cin >> name;
		}
		return name;
	}
	static string enterPassword()
	{
		string password;
		system("cls");
		cout << "Enter password : ";
		cin >> password;
		while (!ValidatePassword(password))
		{
			system("cls");
			cout << "Invalid password!\n";
			cout << "Password must be from 8 to 20 characters'\n" << endl;
			cout << "Enter password : ";
			cin >> password;
		}
		return password;
	}
};


