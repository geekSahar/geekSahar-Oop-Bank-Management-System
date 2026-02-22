#pragma once
#include "clsCurrency.h"
class clslistCurrenciesScreen :clsScreen
{

		static void printData(vector<string> v) {

			cout << left << setw(35) << v[0]
				<< setw(20) << v[1]
				<< setw(30) << v[2]
				<< setw(10) << v[3];
			cout << "\n";

		}
	public:
		static void ShowlistCurrenciesScreen() {
			vector<string> vCu = clsCurrency::GetCurrenciesList();



			string Title = "\t  Currencies List Screen";
			string SubTitle = "\t    (" + to_string(vCu.size()) + ") Currency.";

			_ScreenHeader(Title, SubTitle);
			cout << "______________________________________________________________________________________\n";

			cout << left << setw(35) << "Country"
				<< setw(20) << "Code"
				<< setw(30) << "Name"
				<< setw(10) << "Rate(1$)\n";
			cout << "______________________________________________________________________________________\n";
			if (vCu.size() == 0) {
				cout << "\t\t\t\tNo Currency Available.";
			}
			else {
				for (int i = 0; i < vCu.size(); i++) {
					vector<string>    v = clsString::SplitString(vCu[i], "#//#");
					printData(v);

				}
			}
		}

	


};

