#pragma once
#include <iostream>
using namespace std;
class Validation
{
public:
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
};


