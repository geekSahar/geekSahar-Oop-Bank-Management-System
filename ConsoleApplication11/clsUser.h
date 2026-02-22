#pragma once
#include <iostream>
#include <fstream>    
#include <string>     
#include <limits>    

#include <iomanip>
#include "clsPerson.h"
#include "clsDate.h"
#include "clsString.h"
#include "Util.h"
#include <vector>
class clsUser :public clsPerson
{

    
    enum EnMode { EmptyMode = 0, UpdateMode = 1, AddNewMode = 3 };
    EnMode _Mode;
    string _Username;
    string _Password;
    int _Permission;
    bool _Mark = false;
    static clsUser _ConvertLinetoObject(string Line) {
        vector<string> v;
        v = clsString::SplitString(Line, "##");
        return clsUser(EnMode::UpdateMode, v[0], v[1], v[2], v[3], v[4], Util::Decrypt(v[5]), stod(v[6]));

    }
     string _Linelog(string delim = "##") {
        string log = "";
        log += clsDate::GetSystemDateTime() + delim;
        log += _Username + delim;
        log += Util::Encrypt(_Password,2) + delim;
        log += to_string(_Permission);


        return log;

    }
     
    static  vector<clsUser> _getLinesfromFile(string filename) {
        fstream MyFi;
        string line;

        vector<clsUser> v;
        MyFi.open(filename, ios::in);
        if (MyFi.is_open()) {

            while (getline(MyFi, line)) {
                if (line.empty()) continue;
                clsUser     client = _ConvertLinetoObject(line);

                v.push_back(client);
            }
            MyFi.close();

        }
        return v;

    }
  
    static  vector<string> _getLinesLogRegfromFile(string filename) {
        fstream MyFi;
        string line;

        vector<string>    v1;
        MyFi.open(filename, ios::in);
        if (MyFi.is_open()) {

            while (getline(MyFi, line)) {
                if (line.empty()) continue;
              

                v1.push_back(line);
            }
            MyFi.close();

        }
        return v1;

    }
    static string _ConvertObjecttoLine(clsUser user, string delim = "##") {
        string cl = "";
        cl += user.getFirstName() + delim;
        cl += user.getLastName() + delim;
        cl += user.getEmail() + delim;
        cl += user.getPhone() + delim;
        cl += user.getUsername() + delim;
        cl += user.getPassword() + delim;
        cl += to_string(user.getPermission());
        return cl;

    }
  
    static void _SaveIntoFile(string filename, vector<clsUser> v) {
        fstream MyFi;


        MyFi.open(filename, ios::out);
        if (MyFi.is_open()) {
            for (clsUser& c : v) {

                string line = _ConvertObjecttoLine(c);
                MyFi << line << endl;



            }
            MyFi.close();

        }
    }
    void _SaveDataIntoFile(string filename, vector<clsUser> v) {

        fstream MyFi;


        MyFi.open(filename, ios::out);
        if (MyFi.is_open()) {
            for (clsUser& c : v) {
                if (c._Mark == false) {
                    string line = _ConvertObjecttoLine(c);
                    MyFi << line << endl;
                }


            }
            MyFi.close();

        }

    }




    void _AddLineToFile(string line) {
        fstream MyFile;
        MyFile.open("Users.txt", ios::out | ios::app);

        if (MyFile.is_open())
        {

            MyFile << line << endl;

            MyFile.close();
        }
    }
    void _AddNew() {
        _AddLineToFile(_ConvertObjecttoLine(*this));
    }
    void _Update() {
        vector<clsUser> vCl = _getLinesfromFile("Users.txt");
        for (clsUser& v : vCl) {
            if (v.getUsername() == getUsername()) {

                v = *this;
            }
        }
        _SaveIntoFile("Users.txt", vCl);

    }
    static clsUser _GetEmptyUserObject() {
        return clsUser(EmptyMode, "", "", "", "", "", "", 0);
    }
public:
    enum EnPermissions {
        eAll = -1, pListClients = 1, pAddNewClient = 2, pDeleteClient = 4,
        pUpdateClients = 8, pFindClient = 16, pTranactions = 32, pManageUsers = 64,pListLog=128
    };
    static vector<clsUser>  GetUserList() {
        return _getLinesfromFile("Users.txt");
    }
    static vector<string>  GetLogRegisterList() {
        return _getLinesLogRegfromFile("FileLog.txt");
    }
    static vector<string>  GetTransferLogList() {
        return _getLinesLogRegfromFile("TransferLog.txt");
    }
    bool isEmpty() {
        return _Mode == EnMode::EmptyMode;
    }
    clsUser(EnMode Mode, string FirstName, string LastName,
        string Email, string Phone, string Username, string Password,
        int Permission) :
        clsPerson(FirstName, LastName, Email, Phone)

    {
        _Mode = Mode;
        _Username = Username;
        _Password = Password;
        _Permission = Permission;
    }
    bool Delete() {
        vector<clsUser> vCl = _getLinesfromFile("Users.txt");

        for (clsUser& v : vCl) {
            if (v.getUsername() == getUsername()) {

                v._Mark = true;
                break;
            }
        }
        _SaveDataIntoFile("Users.txt", vCl);
        *this = _GetEmptyUserObject();
        return true;
    }
    string getUsername() {
        return _Username;
    }
    void setPassword(string Password) {
        _Password = Password;
    }

    string getPassword() {
        return _Password;
    }
    void setPermission(int Permission) {
        _Permission = Permission;
    }

    double getPermission() {
        return _Permission;
    }

    
    static clsUser AddNewObject(string Username) {
       return clsUser(EnMode::AddNewMode, "", "", "", "", Username, "", 0);
    }
    static clsUser Find(string Username) {
        fstream MyFi;
        string line;
        vector<clsUser> v;

        MyFi.open("Users.txt", ios::in);
        if (MyFi.is_open()) {

            while (getline(MyFi, line)) {

                clsUser  user = _ConvertLinetoObject(line);
                if (user._Username == Username) {
                    MyFi.close();
                    return user;

                }


                v.push_back(user);
            }
            MyFi.close();

        }
        return _GetEmptyUserObject();
    }

    static clsUser Find(string Username, string Password) {
        fstream MyFi;
        string line;
        vector<clsUser> v;

        MyFi.open("Users.txt", ios::in);
        if (MyFi.is_open()) {

            while (getline(MyFi, line)) {

                clsUser   user = _ConvertLinetoObject(line);
                if ((user._Username== Username) && (user._Password == Password)) {
                    MyFi.close();
                    return user;

                }


                v.push_back(user);
            }
            MyFi.close();

        }
        return _GetEmptyUserObject();

    }
    static bool isUserEx(string UserName) {
        clsUser user = clsUser::Find(UserName);
        return !user.isEmpty();

    }
   
     void Registerlog(string filename) {
        fstream MyFi;


        MyFi.open(filename, ios::out | ios::app);
        if (MyFi.is_open()) {
         

                string line = _Linelog();
                MyFi << line << endl;



            
            MyFi.close();

        }
    }
    enum EnSaveR { svFailR = 0, svSuccR = 1, svExists = 2 };
    EnSaveR Save() {

        switch (_Mode) {
        case EnMode::EmptyMode:return EnSaveR::svFailR; break;
        case EnMode::UpdateMode: {
            _Update();
            return EnSaveR::svSuccR;
            break;
        }
        case EnMode::AddNewMode: {
            if (clsUser::isUserEx(_Username)) {
                EnSaveR::svExists;
            }
            else {
                _AddNew();
                _Mode = EnMode::UpdateMode;
                return EnSaveR::svSuccR;
            }
            break;

        }
        }
    }
     bool CheckAccessPermission(EnPermissions Permission)
    {
        if(this->_Permission== EnPermissions::eAll)
            return true;
        if ((this->_Permission & Permission) == Permission) 
            return true;
        
        else 
            return false;
        
    }
   
};

