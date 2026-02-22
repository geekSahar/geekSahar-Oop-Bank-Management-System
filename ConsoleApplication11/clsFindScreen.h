#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"
#include "clsListScreen.h"
#include <string>
#include <iomanip>
class clsFindScreen:protected clsScreen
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
	static void ShowFindScreen() {
		if (!CheckAccessRight(clsUser::EnPermissions::pFindClient)) {
			return;
		}
		string AccountNumber = "";
		_ScreenHeader("\t Find Client");
		cout << "\nPlease enter client Account Number";
		AccountNumber = clsInputValidate::ReadString();
		while (!clsBankClient::isClientEx(AccountNumber)) {
			cout << "AcountNumber is not found another please";
			AccountNumber = clsInputValidate::ReadString();

		}
		clsBankClient client = clsBankClient::Find(AccountNumber);
		if (client.isEmpty()) {
			cout << "\nClient was not found";
		}
		else {
			cout << "\nClient  found";
		}
		_Print(client);
		



		}


	
};

