#pragma once
#include "clsScreen.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"
class clsTransferScreen :protected clsScreen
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
	static void ShowTransferScreen() {

		string AccountNumber = "";
		_ScreenHeader("\t Transfert Screen");
		cout << "\nPlease enter Account Number to transfer from: ";
		AccountNumber = clsInputValidate::ReadString();
		while (!clsBankClient::isClientEx(AccountNumber)) {
			cout << "AcountNumber is not found another please";
			AccountNumber = clsInputValidate::ReadString();
		}
		clsBankClient client = clsBankClient::Find(AccountNumber);
		_Print(client);
		cout << "\nPlease enter Account Number to transfer to: ";
		AccountNumber = clsInputValidate::ReadString();
		while (!clsBankClient::isClientEx(AccountNumber)) {
			cout << "AcountNumber is not found another please";
			AccountNumber = clsInputValidate::ReadString();
		}
		clsBankClient client1 = clsBankClient::Find(AccountNumber);
		_Print(client1);
		double amount=0;
		cout << "Enter Transfer Amount? ";
		amount = clsInputValidate::ReadNumber<double>();
	while(amount>client.getAccountBalance()) {
			cout << "\n Insuffiecent balance,another amount\n";
			amount = clsInputValidate::ReadNumber<double>();

		}
		char again;
		cout << "Are you sure you want to transfer? (y/n)";
		cin >> again;
		if (again == 'y' || again == 'Y') {


			if (client.Transfer(amount, client1)){
				cout << "\n Good,Transfer done";

			}
			else {
				cout << "\nTransfer fail";
			
			}
		}
			_Print(client);
				_Print(client1);
				

		}
	
			
		
		

		

	
};

