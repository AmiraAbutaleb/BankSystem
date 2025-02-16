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
        Person::DisplayInfo();
        cout << "Admin Salary: " << getSalary() << endl;
    }
		
};

