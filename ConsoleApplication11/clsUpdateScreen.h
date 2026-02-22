#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"
#include "clsListScreen.h"
#include <string>
#include <iomanip>
class clsUpdateScreen :protected clsScreen
{

	static void _ReadInfo(clsBankClient& client) {


		cout << "Enter FirstName\n";
		client.setFirstName(clsInputValidate::ReadString());

		cout << "Enter LastName\n";
		client.setLastName(clsInputValidate::ReadString());

		cout << "Enter Email\n";
		client.setEmail(clsInputValidate::ReadString());

		cout << "Enter Phone\n";
		client.setPhone(clsInputValidate::ReadString());

		cout << "Enter PinCode\n";
		client.setPinCode(clsInputValidate::ReadString());

		cout << "Enter Account Balance\n";
		client.setAccountBalance(clsInputValidate::ReadNumber<double>());


	}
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
	static void ShowUpdateScreen() {
		if (!CheckAccessRight(clsUser::EnPermissions::pUpdateClients)) {
			return;
		}
		string AccountNumber = "";
		_ScreenHeader("\t Update Client");
		cout << "\nPlease enter client Account Number";
		AccountNumber = clsInputValidate::ReadString();
		while (!clsBankClient::isClientEx(AccountNumber)) {
			cout << "AcountNumber is not found another please";
			AccountNumber = clsInputValidate::ReadString();

		}
		clsBankClient client = clsBankClient::Find(AccountNumber);
		_Print(client);
		cout << "Are you sure to update(y/n)? ";
		char ans;
		cin >> ans;
		if (tolower(ans) == 'y') {
		cout << "\nUpdate Client\n";
		cout << "-----------------\n";
		_ReadInfo(client);
		clsBankClient::EnSaveR saveR;
		saveR = client.Save();
		switch (saveR) {
		case clsBankClient::svFailR:
			cout << "Not saved because it's empty";
			break;
		case clsBankClient::svSuccR: {
			cout << "Good,Account Updated";
			_Print(client);
			break;
		}

		}

		}


	}
};

