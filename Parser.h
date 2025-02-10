#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include "Validation.h"
#include "Person.h"
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include "ClientManger.h"
#include "EmployeeManager.h"
#include "AdminManager.h"
#include "Screens.h"
using namespace std;
class Parser
{
public:
	static vector<string>Split(string line)
	{
		stringstream ss(line);
		string part;
		vector<string> parts;
		while (getline(ss, part, '|'))
		{
			parts.push_back(part);
		}
		return parts;
	}
	static Client parseToClient(string line)
	{
		Client client;
		vector<string>parts = Split(line);
		client.setId(stoi(parts[0]));
		client.setName(parts[1]);
		client.setPassword(parts[2]);
		client.setBalance(stod(parts[3]));
		return client;
	}
	static Employee parseToEmployee(string line)
	{
		Employee empl;
		vector<string>parts = Split(line);
		empl.setId(stoi(parts[0]));
		empl.setName(parts[1]);
		empl.setPassword(parts[2]);
		empl.setSalary(stod(parts[3]));
		return empl;
	}
	static Admin parseToAdmin(string line)
	{
		Admin admin;
		vector<string>parts = Split(line);
		admin.setId(stoi(parts[0]));
		admin.setName(parts[1]);
		admin.setPassword(parts[2]);
		admin.setSalary(stod(parts[3]));
		return admin;
	}
};


