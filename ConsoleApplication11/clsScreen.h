#pragma once
#include <iostream>
#include <string> 
#include"Global.h" 
#include"clsUser.h" 
#include"clsDate.h" 

using namespace std;
class clsScreen
{
protected:
    static void _ScreenHeader(string Title, string SubTitle = "")
    {
       
       
    
        cout << "\t\t\t\t\t______________________________________";
        cout << "\n\n\t\t\t\t\t  " << Title;
        if (SubTitle != "")
        {
            cout << "\n\t\t\t\t\t  " << SubTitle;
        }
        cout << "\n\t\t\t\t\t______________________________________\n\n";
        cout <<"\n\t\t\t\t\tUser:"<< currentlog.getUsername()<<"\n";
       
        
        
     
       cout << "\t\t\t\t\tDate: ";
        cout <<clsDate::datetoStrings(clsDate()) << "\n";
        
    }


static bool CheckAccessRight(clsUser::EnPermissions Permission) {

    if (!currentlog.CheckAccessPermission(Permission))
    {
        cout << "\t\t\t\t\t______________________________________";
        cout << "\n\n\t\t\t\t\t  Access Denied.";
        cout << "\n\t\t\t\t\t______________________________________\n\n";
        return false;
    }
    else
    {
       
        return true;
    }

}
};