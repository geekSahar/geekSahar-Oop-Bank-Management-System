#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"
#include "clsListScreen.h"
#include "clsCurrency.h"
#include <string>
#include <iomanip>
class clsUpdateRate :protected clsScreen
{

	static void _Print(clsCurrency Currency)
	{
		cout << " \Currency:\n";
		cout << "___________________\n";
		cout << "Country  : " << Currency.getCountry() << endl;
		cout << "Code   : " << Currency.getCountryCode() << endl;
		cout << "Name   : " << Currency.getCountryName() << endl;
		cout << "Rate(1$)       : " << Currency.getRate() << endl;

		cout << "__________________\n";

	}
	static void _ReadInfo(clsCurrency& rate) {

		float r;

		cout << "Enter Rate\n";
		cin >> r;
		rate.UpdateRate(r);




	}
public:
	static void ShowUpdateRateScreen() {
		string Code="";
		_ScreenHeader("\t Update Rate");
		cout << "Please enter currency code: ";
		Code = clsInputValidate::ReadString();
		clsCurrency currency = clsCurrency::FindByCode(Code);
		if (currency.IsEmpty()) {
			cout << "\nCurrency was not found";
		}
		else {
			cout << "\nCurrency  found";
		}
		_Print(currency);
		cout << "Are you sure to update(y/n)? ";
		char ans;
		cin >> ans;
		if (tolower(ans) == 'y') {
			cout << "\nUpdate Client\n";
			cout << "-----------------\n";
			_ReadInfo(currency);
			cout << "\n Currenty rate upated :)";
			_Print(currency);
		}
	
	}
};

