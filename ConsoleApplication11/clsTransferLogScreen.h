#pragma once
class clsTransferLogScreen :clsScreen
{

		static void printData(vector<string> v) {

			cout << left << setw(35) << v[0]
				<< setw(20) << v[1]
				<< setw(15) << v[2]
				<< setw(20) << v[3]
			    << setw(20) << v[4]
			    << setw(20) << v[5]
			    << setw(20) << v[6];
			    cout << "\n";

		}
	public:
		static void ShowTransferLogScreen() {
			vector<string> vCl = clsUser::GetTransferLogList();



			if (!CheckAccessRight(clsUser::EnPermissions::pListLog)) {
				return;
			}
			string Title = "\t  Transfer Log List Screen";
			string SubTitle = "\t    (" + to_string(vCl.size()) + ") User(s).";

			_ScreenHeader(Title, SubTitle);
			cout << "________________________________________________________________________________________________________________________________________\n";

			cout << left << setw(35) << "Date/Time"
				<< setw(20) << "Source.Account"
				<< setw(20) << "Des.Account"
				<< setw(20) << "Amount"
				<< setw(20) << "Source.Balance"
				<< setw(20) << "Des.Balance"
				<< setw(10) << "User\n";
			cout << "_________________________________________________________________________________________________________________________________________\n";
			if (vCl.size() == 0) {
				cout << "\t\t\t\tNo User Available.";
			}
			else {
				for (int i = 0; i < vCl.size(); i++) {
					vector<string>    v = clsString::SplitString(vCl[i], "##");
					printData(v);

				}
			}
		}

	


};

