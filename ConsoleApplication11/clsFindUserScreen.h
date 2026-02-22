#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"
#include "clsListScreen.h"
#include <string>
#include <iomanip>
class clsFindUserScreen :protected clsScreen
{

	static void _Print(clsUser User)
	{
		cout << " \nUser:\n";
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
	static void ShowFindUserScreen() {
		string Username = "";
		_ScreenHeader("\t Find User");
		cout << "\nPlease enter username";
		Username = clsInputValidate::ReadString();
		while (!clsUser::isUserEx(Username)) {
			cout << "Username is not found another please";
			Username = clsInputValidate::ReadString();

		}
		clsUser user = clsUser::Find(Username);
		if (user.isEmpty()) {
			cout << "\nUser was not found";
		}
		else {
			cout << "\nUser  found";
		}
		_Print(user);




	}



};

