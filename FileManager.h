#pragma once

#include <iostream>
#include <vector>
#include <fstream>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include "DataSourceInterface.h"
#include "FilesHelper.h"

using namespace std;

class FileManager : public DataSourceInterface
{
public:
	void addClient(Client c)
	{
		int id = FilesHelper::getLast("lastClientId.txt") + 1;
		c.setId(id);

		FilesHelper::saveClient(c);
	}

	void addEmployee(Employee e)
	{
		FilesHelper::saveEmployee("Employees.txt", "EmployeeLastID.txt", e);

		FilesHelper::saveEmployee("Employees.txt","EmployeeLastID.txt", e);

	}

	void addAdmin(Admin a)
	{
		FilesHelper::saveEmployee("Admin.txt", "AdminLastID.txt", a);
	}

	void getAllClients()
	{
		FilesHelper::getClients();
	}
	void getAllEmployees()
	{
		FilesHelper::getEmployees();
	}

	void getAllAdmins()
	{
		FilesHelper::getAdmins();
	}

	void removeAllClients()
	{

		FilesHelper::clearFile("Clients.txt", "lastClientId.txt");

		FilesHelper::clearFile("Clients.txt","lastClientId.txt");

	}

	void removeAllEmployees()
	{
		FilesHelper::clearFile("Employees.txt", "EmployeeLastID.txt");
	}

	void removeAllAdmins()
	{
		FilesHelper::clearFile("Admin.txt", "AdminLastID.txt");
	}
};