#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"
#include "clsListScreen.h"
#include <string>
#include <iomanip>
class clsWithrDrawScreen:protected clsScreen

{ 
        static void _Print(clsBankClient client)
        {
            cout << " Client:\n";
            cout << "___________________\n";
            cout << "FirstName   : " << client.getFirstName() << endl;
            cout << "LastName    : " << client.getLastName() << endl;
            cout << "FullName   : " << client.FullName() << endl;
            cout << "Email       : " << client.getEmail() << endl;
            cout << "Phone       : " << client.getPhone() << endl;
            cout << "Acc. Number : " << client.getAccountNumber() << endl;
            cout << "Password    : " << client.getPinCode() << endl;
            cout << "Balance     : " << client.getAccountBalance() << endl;
            cout << "__________________\n";

        }

    public:
        static void ShowWithDrawScreen() {

            _ScreenHeader("\t WithDraw Client");
            vector<clsBankClient> v = clsBankClient::GetClientList();

            string AccountNumber;
            cout << "please enter AcounNumber? ";
            AccountNumber = clsInputValidate::ReadString();

            while (!clsBankClient::isClientEx(AccountNumber)) {
                cout << "not exist";
                AccountNumber = clsInputValidate::ReadString();
            }
            clsBankClient client = clsBankClient::Find(AccountNumber);
            _Print(client);
            double amount;
            cout << "enter Amount? ";
            amount = clsInputValidate::ReadNumber<double>();
            char again;
            cout << "are you sure you want to perform? (y/n)";
            cin >> again;
            if (again == 'y' || again == 'Y') {
                if (client.WithDraw(amount)) {
                    cout << "\n Good";
                    cout << "\nNew balance is " << client.getAccountBalance();

                }
                else {
                    cout << "\n Insuffiecent Balance.\n";
                    cout << "\nYour balance is " << client.getAccountBalance();
                }


            }
        }
    };




 