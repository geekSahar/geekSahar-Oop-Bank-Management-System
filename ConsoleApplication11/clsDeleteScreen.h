#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"
#include "clsListScreen.h"
#include <string>
#include <iomanip>
class clsDeleteScreen :protected clsScreen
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
	static void ShowDeleteScreen() {
		if (!CheckAccessRight(clsUser::EnPermissions::pDeleteClient)) {
			return;
		}
	string AccountNumber = "";

	_ScreenHeader("\t Delete Client");
	cout << "\nPlease enter client Account Number";
	AccountNumber = clsInputValidate::ReadString();
	while (!clsBankClient::isClientEx(AccountNumber)) {
		cout << "AcountNumber is not found another please";
		AccountNumber = clsInputValidate::ReadString();

	}
	clsBankClient client = clsBankClient::Find(AccountNumber);
	_Print(client);
	cout << "Are you sure to delete(y/n)? ";
	char ans;
	cin >> ans;
	if(tolower(ans)=='y'){
		if (client.Delete()) {
			cout << "Client deleted\n";
			_Print(client);
		}
		else {
			cout << "Error";
		}
	}
}
};

