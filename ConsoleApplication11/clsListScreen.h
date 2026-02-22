#pragma once
#include "clsBankClient.h"
#include "clsScreen.h"
#include <vector>
class clsListScreen:protected clsScreen
{
	static void printData(clsBankClient v) {

		cout << left << setw(15) << v.getAccountNumber()
			<< setw(15) << v.getPinCode()
			<< setw(20) << v.FullName()
			<< setw(15) << v.getPhone()
			<< setw(20) << v.getAccountBalance();
		cout << "\n";

	}
public:
	static void ShowClientList() {
		if (!CheckAccessRight(clsUser::EnPermissions::pListClients)) {
			return;
		}
		vector<clsBankClient> vCl = clsBankClient::GetClientList();


		
		string Title = "\t  Client List Screen";
		string SubTitle = "\t    (" + to_string(vCl.size()) + ") Client(s).";

		_ScreenHeader(Title, SubTitle);
		cout << "______________________________________________________________________________________\n";

		cout << left << setw(15) << "AccountNumber"
			<< setw(15) << "PinCode"
			<< setw(20) << "Name"
			<< setw(15) << "Phone"
			<< setw(20) << "AccountBalance\n";
		cout << "______________________________________________________________________________________\n";
		if (vCl.size() == 0) {
			cout << "\t\t\t\tNo Clients Available.";
		}
		else {
			for (clsBankClient& c : vCl) {
				printData(c);
			}
		}
	}
};

