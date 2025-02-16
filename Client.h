#pragma once
#include <iostream>
#include "Person.h"
#include "Validation.h"
#include "FileManager.h"
#include "FilesHelper.h"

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
		Validation::EnterBalance(balance);
		this->balance = balance;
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
		Validation::CheckDeposit(amount);
		balance += amount;
		cout << "Balance after deposit = " << balance << endl;
		return;
	}
	void withdraw(double amount)
	{
		if (Validation::CheckWithdraw(amount ,getBalance()))
		{
			balance -= amount;
			cout << "Balance after withdrawal = " << balance << endl;;
			return;
		}
	}
	double checkBalance()
	{
		cout << "Current Balance: ";
		return balance;
	}
	void transferTo(Client& c, double amount)
	{
		if (Validation::CheckTransfer(amount,getBalance()))
		{
			balance -= amount;
			c.deposit(amount);
			cout << "Remaining Balance is: " << balance << endl;
			return;
		}
	}
	void DisplayInfo()
	{
		Person::DisplayInfo();
		cout << setw(15) << balance
			 << endl;
		//cout << "Your Balance: " << balance << endl;
	}
};

