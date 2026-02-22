#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"
#include "clsUser.h"
#include "Global.h"
#include <string>
#include "clsMainScreen.h"
#include <iomanip>
class clsLoginScreen:protected clsScreen
{

	static bool _Login() {
		short l = 3;
		
			bool LoginFail = false;
			do {
				
					if (LoginFail) {
						l--;
						if (l == 0) {
							cout << "You are locked";
							
							return false;

						}
						cout << "\n username or password is incorrect\n";
						cout << "You have " << l << "trials to login\n";
					
					}
					cout << "Enter username: ";
					string username = clsInputValidate::ReadString();
					cout << "Enter password: ";
					string password = clsInputValidate::ReadString();
					currentlog = clsUser::Find(username, password);
					LoginFail = currentlog.isEmpty();

				
			} while (LoginFail);

			currentlog.Registerlog("FileLog.txt");
			clsMainScreen::ShowMainMenu();
			
			return true;
	}

public:
	static bool ShowLoginScreen() {
		system("cls");
		_ScreenHeader("\t Login Screen");
		return _Login();

	
	
	}
};

