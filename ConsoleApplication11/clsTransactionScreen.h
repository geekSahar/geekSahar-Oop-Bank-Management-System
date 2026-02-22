#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsListScreen.h"
#include "clsAddScreen.h"
#include "clsDeleteScreen.h"
#include "clsUpdateScreen.h"
#include "clsFindScreen.h"
#include "clsDepositScreen.h"
#include "clsWithrDrawScreen.h"
#include "clsTotalBalanceScreen.h"
#include "clsTransferScreen.h"
#include "clsTransferLogScreen.h"
#include <string>
#include <iomanip>
class clsTransactionScreen:protected clsScreen
{

    enum entransactionMenu { enDeposit = 1, enWithrDraw = 2, enTotalBalance = 3,enTransfer=4,enTransferLog=5, enMain = 6 };
    static  int _readchoice() {
        return  clsInputValidate::ReadNumberBetween<int>(1, 8, "Number is not within range,Enter again:\n");
    }
    static void _GotoBacktransactionMainMenu() {

        cout << "\n\nPress any key to go back to Main Menue...";
        system("pause>0");
        ShowTransactionScreen();
    }
    static void  _ShowdepositScreen() {
        clsDepositScreen::ShowdepositScreen();
    
    }
    static void  _ShowWithDrawScreen() {
        clsWithrDrawScreen::ShowWithDrawScreen();

    }
    static void  _ShowTotalBalanceScreen() {
        clsTotalBalanceScreen::ShowTotalBalanceScreen();

    }
    static void  _ShowTransferScreen() {
        clsTransferScreen::ShowTransferScreen();

    }
    static void  _ShowTransferLogScreen() {
        clsTransferLogScreen::ShowTransferLogScreen();

    }
   
  static   void _performanceTransactionMenu(entransactionMenu option) {

        switch (option) {
        case entransactionMenu::enDeposit:
        {
            system("cls");
            _ShowdepositScreen();
            _GotoBacktransactionMainMenu();
            break;
        }
        case entransactionMenu::enWithrDraw:
        {
            system("cls");
            _ShowWithDrawScreen();
            _GotoBacktransactionMainMenu();
            break;
        }
        case entransactionMenu::enTotalBalance:
        {
            system("cls");
            _ShowTotalBalanceScreen();
            _GotoBacktransactionMainMenu();
            break;
        }
        case entransactionMenu::enTransfer:
        {
            system("cls");
            _ShowTransferScreen();
            _GotoBacktransactionMainMenu();
            break;
        }
        case entransactionMenu::enTransferLog:
        {
            system("cls");
            _ShowTransferLogScreen();
            _GotoBacktransactionMainMenu();
            break;
        }
        case entransactionMenu::enMain:
        {
            
        }



        }
    }
public:
    static void ShowTransactionScreen() {
        if (!CheckAccessRight(clsUser::EnPermissions::pTranactions)) {
            return;
        }
      
        system("cls");
        _ScreenHeader("\t Transcation Screen");
        cout << "----------------------------------------------------------\n";
        cout << "----------------------------------------------------------\n";
        cout << "\t\t\t Transaction Menu Screen\n";
        cout << "----------------------------------------------------------\n";
        cout << "----------------------------------------------------------\n";
        cout << "\t\t [1] Deposit.\n";
        cout << "\t\t [2] withrdraw.\n";
        cout << "\t\t [3] Total Balances.\n";
        cout << "\t\t [4] Transfer.\n";
        cout << "\t\t [5] Transfer Log.\n";
        cout << "\t\t [6] Main Menu.\n";

        cout << "----------------------------------------------------------\n";
        cout << "----------------------------------------------------------\n";
        _performanceTransactionMenu((entransactionMenu)_readchoice());
    }
};

