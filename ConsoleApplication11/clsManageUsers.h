#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"
#include "clsListScreen.h"
#include "clsUpdateUserScreen.h"
#include "clsDeleteUserScreen.h"
#include "clsFindUserScreen.h"
#include "clsAddUserScreen.h"
#include <string>
#include <iomanip>
class clsManageUsers :protected clsScreen
{
    enum enManageMenu { enListUser = 1, enAddUser = 2, enDeleteUser = 3, enUpdateUser = 4, enFindUser = 5, enMainMen = 6 };
    static  int _readchoice() {
        return  clsInputValidate::ReadNumberBetween<int>(1, 6, "Number is not within range,Enter again:\n");
    }
    static void _GotoBackmanageMainMenu() {

        cout << "\n\nPress any key to go back to Main Menue...";
        system("pause>0");
        
    }
    static void _ShowlistUserScreen() {
        clsListUsersScreen::ShowlistUserScreen();
    };
    static void _ShowAddUserScreen() {
        clsAddUserScreen::ShowAddUserScreen();
    };
    static void _ShowDeleteUserScreen() {
        clsDeleteUserScreen::ShowDeleteUserScreen();
    };
    static void _ShowUpdateUserScreen() {
        clsUpdateUserScreen::ShowUpdateUserScreen();
    };
    static void _ShowFindUserScreen() {
        clsFindUserScreen::ShowFindUserScreen();
    };
   static void _performanceManageMenu(enManageMenu option) {

        switch (option) {
        case enManageMenu::enListUser:
        {
            system("cls");
            _ShowlistUserScreen();
            _GotoBackmanageMainMenu();
            break;
        }
        case enManageMenu::enAddUser:
        {
            system("cls");
            _ShowAddUserScreen();
            _GotoBackmanageMainMenu();
            break;
        }
        case enManageMenu::enDeleteUser:
        {
            system("cls");
            _ShowDeleteUserScreen();
            _GotoBackmanageMainMenu();
            break;
        }
        case enManageMenu::enUpdateUser:
        {
            system("cls");
            _ShowUpdateUserScreen();
            _GotoBackmanageMainMenu();

            break;
        }
        case enManageMenu::enFindUser:
        {
            system("cls");
            _ShowFindUserScreen();
            _GotoBackmanageMainMenu();

            break;
        }
        case enManageMenu::enMainMen:
        {
        }

        }
    }
public:
  static   void ShowManageScreen()
    
    {
      if (!CheckAccessRight(clsUser::EnPermissions::pManageUsers)) {
          return;
      }
        system("cls");
        _ScreenHeader("\t Manage Users");
        cout << "----------------------------------------------------------\n";
        cout << "----------------------------------------------------------\n";
        cout << "\t\t\t Manage Menu Screen\n";
        cout << "----------------------------------------------------------\n";
        cout << "----------------------------------------------------------\n";
        cout << "\t\t [1] List Users.\n";
        cout << "\t\t [2] Add New User.\n";
        cout << "\t\t [3] Delete User.\n";
        cout << "\t\t [4] Update User.\n";
        cout << "\t\t [5] Find User.\n";
        cout << "\t\t [6] Main Menu.\n";
        cout << "----------------------------------------------------------\n";
        cout << "----------------------------------------------------------\n";
        _performanceManageMenu((enManageMenu)_readchoice());
    }
};

