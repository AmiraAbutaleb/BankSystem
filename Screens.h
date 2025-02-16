#pragma once
#include <iostream>
#include <windows.h>
#undef max
using namespace std;


class Screens
{
public:
    static void bankName() {
        cout << "BANK OF ANYNAME\n";
    }
    static void welcome() {
        cout << "       **       **   *******   **       *******   ********   ****    ****   *******" << endl;
        cout << "       **   *   **   **        **       **        **    **   **  *  *  **   **\n";       
        cout << "       **  ***  **   *******   **       **        **    **   **   **   **   *******\n";
        cout << "       ** ** ** **   **        **       **        **    **   **        **   **\n";
        cout << "       ***     ***   *******   ******   *******   ********   **        **   *******\n";
//system("pause>0");
        Sleep(3000);
        system("cls");
    }
    static void loginOptions() {
        cout << "You Are:\n";
        cout << "1. Client\n";
        cout << "2. Employee\n";
        cout << "3. Admin\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
    }
    static int loginAs() {
        loginOptions();
        while (true) {
            int choice;
            cin >> choice;
            if (cin.fail()) {
                cout << "Invalid input! Enter Numbers Only." << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
            switch (choice) {
            case 1:
                //loginClient();
                break;
            case 2:
                //loginEmployee();
                break;
            case 3:
                //LoginAdmin();
                break;
            case 4:
                //Exit();
                return 0;
            default:
                cout << "Invalid choice! Please try again.\n";
            }

            //For windows uncomment
            system("pause");
            system("cls");

            //For Mac uncomment
            /*cout << "Press Enter to continue...\n";*/
            // cin.ignore(numeric_limits<streamsize>::max(), '\n');
            // cin.get();
        }
    }
    static void invalid(int c);
    static void logout();
    static void loginScreen(int c);
    static void runApp() {
        bankName();
        welcome();
        //int logAs = loginAs();
    }

};

