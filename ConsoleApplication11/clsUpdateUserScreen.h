#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"
#include "clsUser.h"
#include <string>
#include <iomanip>
class clsUpdateUserScreen :protected clsScreen
{

	static void _ReadInfo(clsUser& User) {


		cout << "Enter FirstName\n";
		User.setFirstName(clsInputValidate::ReadString());

		cout << "Enter LastName\n";
		User.setLastName(clsInputValidate::ReadString());

		cout << "Enter Email\n";
		User.setEmail(clsInputValidate::ReadString());

		cout << "Enter Phone\n";
		User.setPhone(clsInputValidate::ReadString());

		cout << "Enter Password\n";
		User.setPassword(clsInputValidate::ReadString());

		cout << "Enter Permission\n";
		User.setPermission(_ReadPermission());


	}
	static int _ReadPermission() {
		char access;
		int l = 0;
		cout << "do you want to give  full access(y/n)? : ";
		cin >> access;
		if (access == 'y' || access == 'Y') {
			return  -1;
		}
		else {
			char acc;
			cout << "do you want to give  access to: ";
			cout << "Show Client List?(y/n)\n";
			cin >> acc;
			if (acc == 'y' || acc == 'Y') {
				l |= 1 << 0;
			}
			cout << "Add New Client?(y/n)\n";
			cin >> acc;
			if (acc == 'y' || acc == 'Y') {
				l |= 1 << 1;
			}
			cout << "Delete Client?(y/n)\n";
			cin >> acc;
			if (acc == 'y' || acc == 'Y') {
				l |= 1 << 2;
			}
			cout << "Update Client?(y/n)\n";
			cin >> acc;
			if (acc == 'y' || acc == 'Y') {
				l |= 1 << 3;
			}
			cout << "Find Client?(y/n)\n";
			cin >> acc;
			if (acc == 'y' || acc == 'Y') {
				l |= 1 << 4;
			}

			cout << "Transaction?(y/n)\n";
			cin >> acc;
			if (acc == 'y' || acc == 'Y') {
				l |= 1 << 5;
			}

			cout << "Manage User?(y/n)\n";
			cin >> acc;
			if (acc == 'y' || acc == 'Y') {
				l |= 1 << 6;
			}


			cout << "Show Login Register?(y/n)\n";
			cin >> acc;
			if (acc == 'y' || acc == 'Y') {
				l |= 1 << 7;
			}

		}

		return l;

	}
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
	static void ShowUpdateUserScreen() {
		string Username = "";
		_ScreenHeader("\t Update Client");
		cout << "\nPlease enter Username";
		Username = clsInputValidate::ReadString();
		while (!clsUser::isUserEx(Username)) {
			cout << "Username is not found another please";
			Username = clsInputValidate::ReadString();

		}
		clsUser user = clsUser::Find(Username);
		_Print(user);
		cout << "Are you sure to update(y/n)? ";
		char ans;
		cin >> ans;
		if (tolower(ans) == 'y') {
		cout << "\nUpdate User\n";
		cout << "-----------------\n";
		_ReadInfo(user);
		clsUser::EnSaveR saveR;
		saveR = user.Save();
		switch (saveR) {
		case clsBankClient::svFailR:
			cout << "Not saved because it's empty";
			break;
		case clsBankClient::svSuccR: {
			cout << "Good,User Updated";
			_Print(user);
			break;
		}

		}

		}


	}
};

