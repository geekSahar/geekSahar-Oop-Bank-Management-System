#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsListScreen.h"
#include "clsAddScreen.h"
#include "clsDeleteScreen.h"
#include "clsUpdateScreen.h"
#include "clsFindScreen.h"
#include "clsTransactionScreen.h"
#include "clsCurrencyExchange.h"
#include "clsManageUsers.h"
#include "clsListLog.h"
#include "Global.h"
#include <string>
#include <iomanip>

using namespace std;
class clsMainScreen:protected clsScreen
{
  
private:
    enum enMainMenu { enlistClient = 1, enaddClient = 2, endeleteClient = 3, enupdateClient = 4, enfindClient = 5, entransaction = 6, enmanage = 7, enLog=8,encurrencyexchange=9, enLogout = 10 };
    
  static  int _readchoice() {
      return  clsInputValidate::ReadNumberBetween<int>(1, 10,  "Number is not within range,Enter again:\n");
    }
  static void _ShowListScreen() {
  
      clsListScreen::ShowClientList();
  };
 static void GobacktoMenu() {
      cout << "\t\tpress\n";
      system("pause>0");
      system("cls");
      ShowMainMenu();
  }
  static void _ShowAddScreen() {
      clsAddScreen::ShowAddScreen();
  };
  static void _ShowDeleteScreen() {
      clsDeleteScreen::ShowDeleteScreen();
  };
  static void _ShowUpdateScreen() {
      clsUpdateScreen::ShowUpdateScreen();
  };
  static void _ShowFindScreen() {
      clsFindScreen::ShowFindScreen();
  };
  static void _ShowTransactionScreen() {
     
      clsTransactionScreen::ShowTransactionScreen();
  };
  static void _ShowManageScreen() {
      clsManageUsers::ShowManageScreen();
  
  };
  static void _ShowListLogScreen() {
      clsListLog::ShowListLogScreen();

  };
  static void _ShowCurrencyExScreen() {
      clsCurrencyExchange::ShowCurrencyExangeScreen();

  };

  static void _Logout() {
     currentlog = clsUser::Find("", "");
  
  };
  static void _performanceMenu(enMainMenu option) {



      switch (option) {
      case enMainMenu::enlistClient:
      {

          system("cls");
          _ShowListScreen();
          GobacktoMenu();


          break;


      }
      case enMainMenu::enaddClient:
      {

          system("cls");
          _ShowAddScreen();


          GobacktoMenu();
          break;
      }
      case enMainMenu::endeleteClient:
      {
          system("cls");
          _ShowDeleteScreen();
          GobacktoMenu();

          break;
      }
      case enMainMenu::enupdateClient:
      {

          system("cls");
          _ShowUpdateScreen();
          GobacktoMenu();

          break;
      }
      case enMainMenu::enfindClient:
      {
          system("cls");
          _ShowFindScreen();
          GobacktoMenu();

          break;
      }
      case enMainMenu::entransaction:
      {


          system("cls");
          _ShowTransactionScreen();


          GobacktoMenu();
          break;
      }
      case enMainMenu::enmanage:
      {
          system("cls");
          _ShowManageScreen();
          GobacktoMenu();

          break;
      }
      case enMainMenu::encurrencyexchange:
      {
          system("cls");
          _ShowCurrencyExScreen();
          GobacktoMenu();

          break;

      }
      case enMainMenu::enLog:
      {
          system("cls");
          _ShowListLogScreen();
          GobacktoMenu();

          break;
         
      } case enMainMenu::enLogout:
      {
          system("cls");
          _Logout();

          break;
      }
      }
  }
public:
   static void ShowMainMenu() {
      

       system("cls");
        _ScreenHeader("Main Screen");
        cout << "----------------------------------------------------------\n";
        cout << "----------------------------------------------------------\n";
        cout << "\t\t\t Main Menue Screen\n";
        cout << "----------------------------------------------------------\n";
        cout << "----------------------------------------------------------\n";
        cout << "\t\t [1] Show Client List.\n";
        cout << "\t\t [2] Add New Client.\n";
        cout << "\t\t [3] Delete Client.\n";
        cout << "\t\t [4] Update Client Info.\n";
        cout << "\t\t [5] Find Client.\n";
        cout << "\t\t [6] Transaction.\n";
        cout << "\t\t [7] Manage Users.\n";
        cout << "\t\t [8] Login Register.\n";
        cout << "\t\t [9] Currency Exchange.\n";
        cout << "\t\t [10] Logout.\n";
        cout << "----------------------------------------------------------\n";
        cout << "----------------------------------------------------------\n";
        _performanceMenu((enMainMenu)_readchoice());

    }
};

