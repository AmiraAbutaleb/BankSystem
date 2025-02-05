#pragma once
#include <iostream>
#include "Person.h"
#include "Validation.h"
using namespace std;
class Client :public Person
{
	double balance;
	bool checkID(int id)
	{
		return true;
		//later used for login when we have data base
	}
	bool checkPassword(string password)
	{
		return true;
		//later used for login when we have data base
	}
public:
	Client()
	{
		balance = 0;
	}
	Client(int id, string name, string password, double balance) : Person(id, name, password)
	{
		setBalance(balance);
	}
	void setBalance(double balance)
	{
		while (true)
		{
			if (Validation::ValidateBalance(balance))
			{
				this->balance = balance;
				return;
			}
			else
			{
				cout << "Please Enter A Valid Balance !\n";
				cin >> balance;
			}
		}
	}
	double getBalance()
	{
		return balance;
	}
	void login(int id, string password)
	{
		while (true)
		{
			if (checkID(id) && checkPassword(password))
			{
				cout << "Login Successful!\n";
				return;
			}
			else
			{
				cout << "Invalid ID or Password !\n";
				cout << "Enter Valid ID! \n";
				cin >> id;
				cout << "Enter Valid Password! \n";
				cin >> password;
			}
		}
	}
	void deposit(double amount)
	{
		while (true)
		{
			if (amount > 0)
			{
				balance += amount;
				return;
			}
			else
			{
				cout << "Please Enter A Valid Amount to be Deposited\n";
				cin >> amount;
			}
		}
	}
	void withdraw(double amount)
	{
		while (true)
		{
			if (amount > 0 && amount <= balance)
			{
				balance -= amount;
				return;
			}
			else
			{
				cout << "Please Enter A Valid Amount to be Withdrawn\n";
				cin >> amount;
			}
		}
	}
	double checkBalance()
	{
		return balance;
	}
	void transferTo(Client& c, double amount)
	{
		while (true)
		{
			if (amount > 0 && amount <= balance)
			{
				balance -= amount;
				c.deposit(amount);
				cout << "Remaining Balance is: " << balance << endl;
				return;
			}
			else
			{
				cout << "Amount exceeds the balance \nPlease enter right Amount to transfer!\n";
				cin >> amount;
			}
		}
	}
	void DisplayInfo()
	{
		cout << "Your ID: " << getId() << endl;
		cout << "Your Name: " << getName() << endl;
		cout << "Your Password: " << getPassword() << endl;
		cout << "Your Balance: " << balance << endl;
	}


};

