#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsCurrency.h"
#include <string>
#include <iomanip>
class clsCurrencyCalculator :protected clsScreen {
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
	static void ShowCurrencyCalculatorScreen(){
		string Code1 = "",Code2="";
		char t = 'Y';
		float amount;
		do {
			system("cls");
			_ScreenHeader("\t Update Currency Screen");
			cout << "Please enter currency code1: ";
			Code1 = clsInputValidate::ReadString();
			while (!clsCurrency::isCurrencyEx(Code1)) {
				cout << "Code1 is not found another please";
				Code1 = clsInputValidate::ReadString();

			}
			cout << "Please enter currency code2: ";
			Code2 = clsInputValidate::ReadString();
			while (!clsCurrency::isCurrencyEx(Code1)) {
				cout << "Code2 is not found another please";
				Code2 = clsInputValidate::ReadString();

			}
			cout << "Please enter amount to exchange  ";
			amount = clsInputValidate::ReadNumber<float>();
			

				clsCurrency currency = clsCurrency::FindByCode(Code1);
				if (currency.IsEmpty()) {
					cout << "\nCurrency was not found";
				}
				else {
					cout << "\nCurrency  found";
				}
				_Print(currency);
				cout << "___________________________";
				float result = currency.ConvertToUsd(amount);
				cout <<"\n"<< amount <<" "<< currency.getCountryCode() << "=" << result << " USD";
			
					clsCurrency currency1 = clsCurrency::FindByCode(Code2);
					if (currency1.getCountryCode() == "USD") {
						return;
					}
					_Print(currency1);
						float result1 = currency.ConvertToAnotherCurrency(amount, currency1);
					cout << "\n" << amount <<" " << currency.getCountryCode() << "=" << result1 << " " << currency1.getCountryCode();
				
				cout << "\nDo you want to perform another calculation?(y/n) ";
				cin >> t;
				
		}while (toupper(t) == 'Y');
	}
};


