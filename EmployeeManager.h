#pragma once
#include <iostream>
using namespace std;
class EmployeeManager
{
public:
    static void printEmployeeMenu() {
        while (true) {
            cout << "1. Add New Client\n";
            cout << "2. Search for Client\n";
            cout << "3. List All Clients\n";
            cout << "4. Edit Client Information\n";
            cout << "5. Display Your Information\n";
            cout << "6. Logout\n";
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
                //AddNewClient();
                break;
            case 2:
                //SearchForClient();
                break;
            case 3:
                //ListAllClients();
                break;
            case 4:
                //EditClientInformation();
                break;
            case 5:
                //DisplayYourInformation();
                break;
            case 6:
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
    // static void newClient(Employee* employee);
    // static void listAllClients(Employee* employee);
    // static void searchForClient(Employee* employee);
    // static void editClientInfo(Employee* employee);
    // static Employee* login(int id, string password);
    // static bool employeeOptions(Client* client);

};

