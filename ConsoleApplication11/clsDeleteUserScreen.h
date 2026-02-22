#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"
#include "clsListScreen.h"
#include "clsListUsersScreen.h"
#include <string>
#include <iomanip>
class clsDeleteUserScreen :protected clsScreen
{

	
		static void _Print(clsUser User)
		{
			cout << " User:\n";
			cout << "___________________\n";
			cout << "FirstName   : " << User.getFirstName() << endl;
			cout << "LastName    : " << User.getLastName() << endl;
			cout << "FullName   : " << User.FullName() << endl;
			cout << "Email       : " << User.getEmail() << endl;
			cout << "Phone       : " << User.getPhone() << endl;
			cout << "Username: " << User.getUsername() << endl;
			cout << "Password    : " << User.getPassword() << endl;
			cout << "Permission     : " << User.getPermission() << endl;
			cout << "__________________\n";

		}

	public:
		static void ShowDeleteUserScreen() {
			string Username = "";

			_ScreenHeader("\t Delete User");
			cout << "\nPlease enter User Username";
			Username = clsInputValidate::ReadString();
			while (!clsUser::isUserEx(Username)) {
				cout << "Username is not found another please";
				Username = clsInputValidate::ReadString();

			}
			clsUser User = clsUser::Find(Username);
			_Print(User);
			cout << "Are you sure to delete(y/n)? ";
			char ans;
			cin >> ans;
			if (tolower(ans) == 'y') {
				if (User.Delete()) {
					cout << "User deleted\n";
					_Print(User);
				}
				else {
					cout << "Error";
				}
			}
		}
	};



