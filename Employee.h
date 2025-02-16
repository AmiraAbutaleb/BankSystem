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
        Validation::EnterSalary(salary);
        this->salary = salary;
    }


    double getSalary() {
        return  salary;
    }

    void DisplayInfo() {
        Person::DisplayInfo();
        cout << setw(15) << salary
             << endl;
        //cout << "Employee Salary: " << salary << '\n';

    }

};

