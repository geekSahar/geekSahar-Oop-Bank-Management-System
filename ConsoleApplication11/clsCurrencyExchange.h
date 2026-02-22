#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"

#include "clslistCurrenciesScreen.h"
#include "clsFindCurrency.h"
#include "clsUpdateRate.h"
#include "clsCurrencyCalculator.h"
#include <string>
#include <iomanip>
class clsCurrencyExchange :protected clsScreen
{

   
        enum enCurrencyExchangeMenu { enList = 1, enFind = 2,  enUpdate = 3, enCurrencyCal = 4, enMainMen = 6 };
        static  int _readchoice() {
            return  clsInputValidate::ReadNumberBetween<int>(1, 5, "Number is not within range,Enter again:\n");
        }
        static void _GotoBackCurrencyExchangeMainMenu() {
          
            cout << "\n\nPress any key to go back to Main Menue...";
            
            system("pause>0");
            system("cls");
            ShowCurrencyExangeScreen();

        }
        static void _ShowlistCurrenciesScreen() {
        clslistCurrenciesScreen::ShowlistCurrenciesScreen();
        };
        static void _ShowFindCurrenciesScreen() {
            clsFindCurrency::ShowFindCurrenciesScreen();
        };
        static void _ShowUpdateRateScreen() {
            clsUpdateRate::ShowUpdateRateScreen();
        };
        static void _ShowCurrencyCalculatorScreen() {
            clsCurrencyCalculator::ShowCurrencyCalculatorScreen();
        };
        static void _performanceManageMenu(enCurrencyExchangeMenu option) {

            switch (option) {
            case enCurrencyExchangeMenu::enList:
            {
                system("cls");
                _ShowlistCurrenciesScreen();
                _GotoBackCurrencyExchangeMainMenu();
                break;
            }
            case enCurrencyExchangeMenu::enFind:
            {
                system("cls");
                _ShowFindCurrenciesScreen();
                _GotoBackCurrencyExchangeMainMenu();
                break;
            }
            case enCurrencyExchangeMenu::enUpdate:
            {
                system("cls");
                _ShowUpdateRateScreen();
                _GotoBackCurrencyExchangeMainMenu();
                break;
            }
            case enCurrencyExchangeMenu::enCurrencyCal:
            {
                system("cls");
                _ShowCurrencyCalculatorScreen();
                _GotoBackCurrencyExchangeMainMenu();

                break;
            }
           
            case enCurrencyExchangeMenu::enMainMen:
            {
            }

            }
        }
    public:
        static   void ShowCurrencyExangeScreen()

        {
          
            system("cls");
            _ScreenHeader("\t Currency Exchange Main Screen");
            cout << "----------------------------------------------------------\n";
            cout << "----------------------------------------------------------\n";
            cout << "\t\t\t Currency Exchange Menu Screen\n";
            cout << "----------------------------------------------------------\n";
            cout << "----------------------------------------------------------\n";
            cout << "\t\t [1] List Currencies.\n";
            cout << "\t\t [2] Find Currency.\n";
            cout << "\t\t [3] Update Rate .\n";
            cout << "\t\t [4] Currency Calculator .\n";
            cout << "\t\t [5] Main Menu.\n";
            cout << "----------------------------------------------------------\n";
            cout << "----------------------------------------------------------\n";
            _performanceManageMenu((enCurrencyExchangeMenu)_readchoice());
        }
    


};

