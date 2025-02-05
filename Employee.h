#pragma once
#include <iostream>
#include "Person.h"
#include "Validation.h"
using namespace std;
class Employee :public Person
{
    double salary;

public:
    Employee() {
        salary = 0;
    }
    Employee(int id, string name, string password, double salary) : Person(id, name, password), salary(salary) {
        setSalary(salary);
    }

    void setSalary(double salary) {
        if (Validation::ValidateSalary(salary)) {
            this->salary = salary;
        }
        else {
            cout << " Please Enter your salary again " << '\n';

        }
    }


    double getSalary() {
        return  salary;
    }

    void DisplayInfo() {
        cout << "Employee Id: " << getId() << '\n';
        cout << "Employee Name: " << getName() << '\n';
        cout << "Employee Password: " << getPassword() << '\n';
        cout << "Employee Salary: " << salary << '\n';

    }

};

