// BankSystem

#include <iostream>
#include "Validation.h"
#include "Person.h"
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include "ClientManger.h"
#include "EmployeeManager.h"
#include "AdminManager.h"
#include "Screens.h"
#include "FilesHelper.h"
#include "Parser.h"
#include "FileManager.h"
using namespace std;
int main()
{
	//Screens::runApp();
	FileManager f;
	Client cl(1,"amira","shde5f5sf",5000);
	Client c(2,"randa","dhukjhde54",7000);

	FilesHelper::saveClient(cl);
	f.addClient(c);


	cl.DisplayInfo();
	cout << "===============\n";
	c.DisplayInfo();
	cout << "===============\n";
	c.deposit(3000);
	cout << "===============\n";
	cl.withdraw(2500);
	cout << "===============\n";
	//c.transferTo(cl,-6);

	
}