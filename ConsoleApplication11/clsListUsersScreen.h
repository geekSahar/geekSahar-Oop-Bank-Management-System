#pragma once
#include "clsUser.h"
#include "Util.h"
class clsListUsersScreen :protected clsScreen
{

		static void printData(clsUser v) {

			cout << left << setw(15) << v.FullName()
				<< setw(15) << v.getPhone()
				<< setw(20) << v.getEmail()
				<< setw(15) << Util::Decrypt(v.getPassword(),2)
				<< setw(20) << v.getPermission();
			cout << "\n";

		}
	public:
		static void ShowlistUserScreen() {
			vector<clsUser> vCl = clsUser::GetUserList();



			string Title = "\t  User List Screen";
			string SubTitle = "\t    (" + to_string(vCl.size()) + ") User(s).";

			_ScreenHeader(Title, SubTitle);
			cout << "______________________________________________________________________________________\n";

			cout << left << setw(15) << "Name"
				<< setw(15) << "Phone"
				<< setw(20) << "Email"
				<< setw(15) << "Password"
				<< setw(20) << "Permission\n";
			cout << "______________________________________________________________________________________\n";
			if (vCl.size() == 0) {
				cout << "\t\t\t\tNo User Available.";
			}
			else {
				for (clsUser& c : vCl) {
					printData(c);
				}
			}
		}
	};



