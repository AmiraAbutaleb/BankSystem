#pragma once
#include <iostream>
#include <vector>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
using namespace std;
class DataSourceInterface
{
	virtual void addClient(Client c) = 0;
	virtual void addEmployee(Employee e) = 0;

	virtual void addAdmin(Admin) = 0;
	//virtual vector<Client> getAllClients() = 0;
	virtual void getAllClients() = 0;
	//virtual vector<Employee>getAllEmployees() = 0;
	virtual void getAllEmployees() = 0;

	//virtual vector<Employee>getAllAdmins() = 0;
	virtual void addAdmin(Admin a) = 0;
	virtual void getAllClients() = 0;
	virtual void getAllEmployees() = 0;
	virtual void getAllAdmins() = 0;
	virtual void removeAllClients() = 0;
	virtual void removeAllEmployees() = 0;
	virtual void removeAllAdmins() = 0;
};

