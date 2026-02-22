#pragma once

class clsListLog:clsScreen
{
	static void printData(vector<string> v) {

		cout << left << setw(20) << v[0]
			<< setw(15) << v[1]
			<< setw(15) << v[2]
			<< setw(20) << v[3];
		cout << "\n";

	}
public:
	static void ShowListLogScreen() {
		vector<string> vCl = clsUser::GetLogRegisterList();
	


		if (!CheckAccessRight(clsUser::EnPermissions::pListLog)) {
			return;
		}
			string Title = "\t  Login List Screen";
			string SubTitle = "\t    (" + to_string(vCl.size()) + ") User(s).";

			_ScreenHeader(Title, SubTitle);
			cout << "______________________________________________________________________________________\n";

			cout << left << setw(35) << "Date/Time"
				<< setw(20) << "Username"
				<< setw(20) << "Password"
				<< setw(10) << "Permission\n";
			cout << "______________________________________________________________________________________\n";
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

