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



=======
#include "FilesHelper.h"
#include "FileManager.h"
#include "Parser.h"
#include "FileManager.h"
#include <iomanip>
#include <windows.h>
using namespace std;

void ResizeConsoleWindow(int x, int y, int width, int height) {
	HWND consoleWindow = GetConsoleWindow();
	if (consoleWindow) {
		MoveWindow(consoleWindow, x, y, width, height, TRUE);
	}
	else {
		std::cerr << "Failed to get console window handle!" << std::endl;
	}
}

void displayHeadersClients() {
	cout << string(100, '=') << endl;
	string headers[] = { "Id", "Name", "Password", "Balance"};
	cout << left;
	cout << setw(15) << headers[0]
		<< setw(45) << headers[1]
		<< setw(15) << headers[2]
		<< setw(15) << headers[3]
		<< endl;
	cout << string(100, '=') << endl;
}
void displayHeadersEmployees() {
	cout << string(100, '=') << endl;
	string headers[] = { "Id", "Name", "Password", "Salary" };
	cout << left;
	cout << setw(15) << headers[0]
		<< setw(45) << headers[1]
		<< setw(15) << headers[2]
		<< setw(15) << headers[3]
		<< endl;
	cout << string(100, '=') << endl;
}

int main()
{
	//Screens::runApp();
	ResizeConsoleWindow(100, 100, 800, 600);
	FileManager f;
	Client c1(1,"amira","shde5f5sf",5000);
	Client c2(2,"randa","dhukjhde54",7000);
	Client c3(3, "mohamed", "dhe5f5sf", 5000);
	Client c4(5, "Omar Mahmoud", "dhe5f5sf", 5000);



	//f.removeAllClients();

	f.addClient(c1);
	f.addClient(c2);
	f.addClient(c3);
	f.addClient(c4);

	displayHeadersClients();
	f.getAllClients();


	//cl.DisplayInfo();
	//cout << "===============\n";
	//c.DisplayInfo();
	//cout << "===============\n";
	//c.deposit(3000);
	//cout << "===============\n";
	//cl.withdraw(2500);
	//cout << "===============\n";
	Client c1(1,"amira","shde5f5sf",10000);
	Client c2(2,"randa","dhukjhde54",12000);
	Client c3(3, "fatma", "drfgdgdgt", 14000);
	Client c4(4, "amira samy", "drfg5582gt", 16000);
	Client c5(5, "mahmoud", "688f9sefgt", 18000);
	

	/*cl.DisplayInfo();
	cout << "===============\n";
	c.DisplayInfo();
	cout << "===============\n";
	c.deposit(3000);
	cout << "===============\n";
	cl.withdraw(2500);
	cout << "===============\n";*/
	//c.transferTo(cl,-6);

	
}