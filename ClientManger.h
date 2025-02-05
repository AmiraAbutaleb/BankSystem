#pragma once
#include <iostream>
using namespace std;
class ClientManger
{
public:
    static void printClientMenu() {
        while (true) {
            cout << "1. Deposit\n";
            cout << "2. Withdraw\n";
            cout << "3. Check Your Balance\n";
            cout << "4. Make a Transfer\n";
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
                //Deposit();
                break;
            case 2:
                //Withdraw();
                break;
            case 3:
                //Balance();
                break;
            case 4:
                //Transfer();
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
    // static void updatePassword(Person* person);
    // static Client* login(int id, string password);
    // static bool clientOptions(Client* client);

};

