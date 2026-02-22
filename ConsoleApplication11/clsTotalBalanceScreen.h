#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"
#include "clsListScreen.h"
#include <string>
#include <iomanip>
class clsTotalBalanceScreen
{
	static void _printTotalBalance(clsBankClient v) {

		cout << left << setw(15) << v.getAccountNumber()

			<< setw(20) << v.FullName()

			<< setw(20) << v.getAccountBalance();
		cout << "\n";

	}

public:
	static void ShowTotalBalanceScreen() {
		vector<clsBankClient> vCl = clsBankClient::GetClientList();


		cout << "\n\t\t\t\tBalance List  \n";
		cout << "______________________________________________________________________________________\n";

		cout << left << setw(15) << "AccountNumber"

			<< setw(20) << "Name"

			<< setw(20) << "AccountBalance\n";

		cout << "______________________________________________________________________________________\n";
		double TotalBalances = clsBankClient::GetTotalBalance();
		if (vCl.size() == 0) {
			cout << "\t\t\t\tNo Clients Available.";
		}
		else {
			for (clsBankClient& c : vCl) {
				_printTotalBalance(c);
			}

		}
		cout << "\n_______________________________________________________";
		cout << "_________________________________________\n";
		cout << "\t\t\t\t\t   Total Balances = " << TotalBalances << endl;
		cout << "\t\t\t\t\t" << Util::ReadNumberText(TotalBalances) << endl;
	}
};

