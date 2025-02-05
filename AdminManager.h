#pragma once
#include <iostream>
using namespace std;
class AdminManager
{
public:
    static void printEmployeeMenu() {
        while (true) {
            cout << "1. Add New Employee\n";
            cout << "2. Search for Employee\n";
            cout << "3. List All Employees\n";
            cout << "4. Edit Employee Information\n";
            cout << "5. Logout\n";
            cout << "Enter your choice: ";
            int choice;
            cin >> choice;
            if (cin.fail()) {
                cout << "Invalid input! Enter Numbers Only." << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
            switch (choice) {
            case 1:
                //AddNewEmployee();
                break;
            case 2:
                //SearchForEmployee();
                break;
            case 3:
                //ListAllEmployee();
                break;
            case 4:
                //EditEmployeeInformation();
                break;
            case 5:
                //Logout();
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
            }

            cout << "Press Enter to continue...\n";
            //For windows uncomment
            system("pause");
            system("cls");

            //For Mac uncomment
            // cin.ignore(numeric_limits<streamsize>::max(), '\n');
            // cin.get();
        }
    }
    // static Admin* login(int id, string password);
    // static bool AdminOptions(Client* client);

};

