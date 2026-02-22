#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"
#include "clsListScreen.h"
#include "clsCurrency.h"
#include <string>
#include <iomanip>


	class clsFindCurrency :protected clsScreen
	{

		static void _Print(clsCurrency Currency)
		{
			cout << " \nCurrency:\n";
			cout << "___________________\n";
			cout << "Country  : " << Currency.getCountry() << endl;
			cout << "Code   : " << Currency.getCountryCode() << endl;
			cout << "Name   : " << Currency.getCountryName() << endl;
			cout << "Rate(1$)       : " << Currency.getRate() << endl;
		
			cout << "__________________\n";

		}
	public:
		static void ShowFindCurrenciesScreen() {
			int    Code =0;
			string CountryCode = "", CountryName="";
			_ScreenHeader("\t Find Screen:");
			cout << "\n Find by:";
			cout << "[1] Code [2] Country? ";

			Code = clsInputValidate::ReadNumber<int>();

			if (Code == 1) {
				cout << "\nPlease enter code:  ";
				CountryCode = clsInputValidate::ReadString();
			
				clsCurrency currency = clsCurrency::FindByCode(CountryCode);
				if (currency.IsEmpty()) {
					cout << "\nCurrency was not found";
				}
				else {
					cout << "\nCurrency  found";
				}
				_Print(currency);
			}
			else{

				cout << "\nPlease enter country name: ";
				CountryName = clsInputValidate::ReadString();
				
			
				clsCurrency currency = clsCurrency::FindByCountry(CountryName);
				if (currency.IsEmpty()) {
					cout << "\nCurrency was not found";
				}
				else {
					cout << "\nCurrency  found";
				}
				_Print(currency);
			}
			




		}



	


};

