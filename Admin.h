#pragma once
#include <iostream>
using namespace std;
#include "Employee.h"
class Admin :public Employee
{
public:
	Admin(){}
	Admin(int id, string name, string password, double salary) : Employee(id, name, password, salary) {}
    void DisplayInfo() {
        cout << "Admin Id: " << getId() << '\n';
        cout << "Admin Name: " << getName() << '\n';
        cout << "Admin Password: " << getPassword() << '\n';
        cout << "Admin Salary: " << getSalary() << '\n';
    }
		
};

