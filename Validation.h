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
	/*static string enterName()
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
	}*/
	static string EnterName(string &name)
	{
		while (true)
		{
			if (Validation::ValidateName(name))
			{
				return name;
			}
			else
			{
				cout << "Invalid name!\n";
				cout << "Name must be from 5 to 20 alphabetic characters.\n";
				cout << "Enter name : ";
				cin >> name;
			}
		}
	}
	/*static string enterPassword()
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
	}*/
	static string EnterPassword(string &password)
	{
		while (true)
		{
			if (Validation::ValidatePassword(password))
			{
				return password;
			}
			else
			{
				cout << "Invalid password!\n";
				cout << "Password must be from 8 to 20 characters'\n" << endl;
				cout << "Enter password : ";
				cin >> password;
			}
		}
	}
	static double EnterSalary(double &salary)
	{
		while (true)
		{
			if (Validation::ValidateSalary(salary))
			{
				return salary;
			}
			else
			{
				cout << "This Salary is invalid  \n!";
				cout << "Please Enter A Valid Salary :\n";
				cin >> salary;
			}
		}
	}
	static double EnterBalance(double &balance)
	{
		while (true)
		{
			if (Validation::ValidateBalance(balance))
			{
				return balance;
			}
			else
			{
				cout << "This Balance is invalid ! \n";
				cout << "Please Enter A Valid Balance !\n";
				cin >> balance;
			}
		}
	}
	static double CheckDeposit(double &amount)
	{
		while (true)
		{
			if (amount >0)
			{
				return amount;
			}
			else
			{
				cout << "The amount entered is invalid !\n";
				cout << "Please Enter A Valid Amount to be Deposited :\n";
				cin >> amount;
			}
		}
	}
	static double CheckWithdraw(double &amount , double balance)
	{
		while (true)
		{
			if (amount > 0 && amount <= balance)
			{
				return amount;
			}
			else
			{
				cout << "The amount entered is invalid !\n";
				cout << "Please Enter A Valid Amount to be Withdrawn\n";
				cin >> amount;
			}
		}
	}
	static double CheckTransfer(double &amount ,double balance)
	{
		while (true)
		{
			if (amount > 0 && amount <= balance)
			{
				return amount;
			}
			else
			{
				cout << "Amount exceeds the balance \nPlease enter right Amount to transfer!\n";
				cin >> amount;
			}
		}
	}
};