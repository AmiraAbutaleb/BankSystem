#pragma once
#include "Client.h"
#include "Parser.h"
#include "Employee.h"
#include "Admin.h"
#include <fstream>
#include <iostream>
#include <string>
class FilesHelper
{
public:
	static void saveLast(string fileName, int id) {
		fstream file;
		file.open(fileName, ios::out);
		if (file.is_open())
		{
			file << id;
			file.close();
		}
		else 
		{
			cout << "Error Opening " << fileName << endl;
		}
	}

	static int getLast(string fileName) {
		fstream file;
		int lastId = 0;
		file.open(fileName, ios::in);
		if (file.is_open())
		{
			file >> lastId;
			file.close();
		}
		else
		{
			cout << "Error Opening " << fileName << endl;
		}
		return lastId;
	}

	//Id|Name|Passward|Balance
	static void saveClient(Client c) {
		fstream file;
		file.open("Clients.txt", ios::app);
		if (file.is_open()) {
			file << c.getId() << "|" << c.getName() << "|" << c.getPassword() << "|" << c.getBalance() << endl;
			file.close();
			saveLast("lastClientId.txt", c.getId());
		}
		else
		{
			cout << "Error Opening Clients.txt";
		}
	}

	//Id|Name|Passward|Salary
	static void saveEmployee(string fileName, string lastIdFile, Employee e) {
		fstream file;
		file.open(fileName, ios::app);
		if (file.is_open()) {
			file << e.getId() << "|" << e.getName() << "|" 
				 << e.getPassword() << "|" << e.getSalary() << endl;
			file.close();

			saveLast(fileName, e.getId());

			saveLast(lastIdFile, e.getId());

		}
		else
		{
			cout << "Error Opening " << fileName << endl;
		}
	}

	static void getClients() {
		fstream file;
		string line;
		file.open("Clients.txt", ios::in);
		if (file.is_open()) {
			while (getline(file, line)) {
				Client c = Parser::parseToClient(line);
				c.DisplayInfo();
			}
			file.close();
			cout << string(100, '=') << endl;

		}
		else 
		{
			cout << "Error Opening Clients.txt";
		}
	}

	static void getEmployees() {
		fstream file;
		string line;
		file.open("Employees.txt", ios::in);
		if (file.is_open()) {
			while (getline(file, line)) {
				Employee e = Parser::parseToEmployee(line);
				e.DisplayInfo();
			}
			file.close();
		}
		else
		{
			cout << "Error Opening Employee.txt";
		}
	}

	static void getAdmins() {
		fstream file;
		string line;
		file.open("Admin.txt", ios::in);
		if (file.is_open()) {
			while (getline(file, line)) {
				Admin a = Parser::parseToAdmin(line);
				a.DisplayInfo();
			}
			file.close();
		}
		else
		{
			cout << "Error Opening Admins.txt";
		}
	}

	static void clearFile(string fileName, string lastIdFile) {
		fstream file;
		file.open(fileName, ios::out);
		if (file.is_open())
		{
			file.close();
		}
		else
		{
			cout << "Error Opening " << fileName << endl;
		}
		saveLast(lastIdFile, 0);
	}

};

