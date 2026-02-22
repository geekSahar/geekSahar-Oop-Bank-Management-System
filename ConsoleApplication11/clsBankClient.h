#pragma once
#include <iostream>
#include <fstream>    
#include <string>     
#include <limits>    

#include <iomanip>
#include "clsPerson.h"
#include "clsString.h"
#include "Global.h"
#include <vector>
class clsBankClient:public clsPerson
{

    enum EnMode {EmptyMode=0,UpdateMode=1,AddNewMode=3};
    EnMode _Mode;
    string _AccountNumber;
    string _PinCode;
    double _AccountBalance;
    bool _Mark=false;
    static clsBankClient _ConvertLinetoObject(string Line) {
        vector<string> v;
        v = clsString::SplitString(Line,"##");
        return clsBankClient(EnMode::UpdateMode, v[0], v[1], v[2], v[3], v[4], v[5], stod(v[6]));

    }
    static  vector<clsBankClient> _getLinesfromFile(string filename) {
        fstream MyFi;
        string line;

        vector<clsBankClient> v;
        MyFi.open(filename, ios::in);
        if (MyFi.is_open()) {

            while (getline(MyFi, line)) {
                if (line.empty()) continue;
                clsBankClient     client = _ConvertLinetoObject(line);

                v.push_back(client);
            }
            MyFi.close();

        }
        return v;

    }
    static string _ConvertObjecttoLine(clsBankClient client , string delim = "##") {
        string cl = "";
        cl += client.getFirstName() + delim;
        cl += client.getLastName() + delim;
        cl += client.getEmail() + delim;
        cl += client.getPhone() + delim;
        cl += client.getAccountNumber() + delim;
        cl += client.getPinCode() + delim;
        cl += to_string(client.getAccountBalance());
        return cl;

    }
   
    static void _SaveIntoFile(string filename, vector<clsBankClient> v) {
        fstream MyFi;


        MyFi.open(filename, ios::out);
        if (MyFi.is_open()) {
            for (clsBankClient& c : v) {
                
                    string line = _ConvertObjecttoLine(c);
                    MyFi << line << endl;
                


            }
            MyFi.close();

        }
    }
    void _SaveDataIntoFile(string filename, vector<clsBankClient> v) {
    
        fstream MyFi;


        MyFi.open(filename, ios::out);
        if (MyFi.is_open()) {
            for (clsBankClient& c : v) {
                if (c._Mark == false) {
                    string line = _ConvertObjecttoLine(c);
                    MyFi << line << endl;
                }


            }
            MyFi.close();

        }
    
    }

    string _Transferlog(string delim,string destination,double amount,double desAccountBalance) {
        string log = "";
        log += clsDate::GetSystemDateTime() + delim;
        log += _AccountNumber + delim;
        log += destination + delim;
        log += to_string(amount) + delim;
        log += to_string(_AccountBalance) + delim;
        log += to_string(desAccountBalance) + delim;
        log += currentlog.getUsername();


        return log;

    }
    void _RegisterTransferlog(string delim, string destination, double amount, double desAccountBalance) {
        fstream MyFi;
        MyFi.open("TransferLog.txt", ios::out | ios::app);
        if (MyFi.is_open()) {


            string line = _Transferlog("##", destination, amount, desAccountBalance);;
            MyFi << line << endl;




            MyFi.close();
        }
    }
    void _AddLineToFile(string line) {
        fstream MyFile;
        MyFile.open("MyFi.txt", ios::out | ios::app);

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
        vector<clsBankClient> vCl = _getLinesfromFile("MyFi.txt");
        for (clsBankClient &v : vCl) {
            if (v.getAccountNumber() == getAccountNumber()) {
            
                v = *this;
            }
        }
        _SaveIntoFile("MyFi.txt", vCl);

    }
   static clsBankClient _GetEmptyClientObject() {
        return clsBankClient(EmptyMode, "", "", "","","","",0);
    }
public:
    static vector<clsBankClient>  GetClientList() {
        return _getLinesfromFile("MyFi.txt");
    }
    bool isEmpty(){ 
        return _Mode == EnMode::EmptyMode;
    }
   clsBankClient(EnMode Mode, string FirstName, string LastName,
       string Email, string Phone, string AccountNumber, string PinCode,
       double AccountBalance) :
       clsPerson(FirstName, LastName, Email, Phone)

   {
       _Mode = Mode;
       _AccountNumber = AccountNumber;
       _PinCode = PinCode;
       _AccountBalance = AccountBalance;
   }
  bool Delete() {
       vector<clsBankClient> vCl = _getLinesfromFile("MyFi.txt");

       for (clsBankClient& v : vCl) {
           if (v.getAccountNumber() == getAccountNumber()) {

               v._Mark=true;
               break;
           }
       }
       _SaveDataIntoFile("MyFi.txt", vCl);
       *this = _GetEmptyClientObject();
       return true;
   }
   string getAccountNumber() {
       return _AccountNumber;
   }
   void setPinCode(string PinCode) {
       _PinCode = PinCode;
   }

   string getPinCode() {
       return _PinCode;
   }
   void setAccountBalance(double AccountBalance) {
       _AccountBalance = AccountBalance;
   }
 
   double getAccountBalance() {
       return _AccountBalance;
   }
   
  static  double GetTotalBalance() {
       vector<clsBankClient> vCl = _getLinesfromFile("MyFi.txt");
       double sum = 0;
       for (clsBankClient& v : vCl) {
           sum += v.getAccountBalance();
       }
       return sum;
   
   }
   static clsBankClient AddNewObject(string AccountNumber) {
       return clsBankClient(EnMode::AddNewMode, "", "", "", "", AccountNumber, "", 0);
   }
   static clsBankClient Find(string AccountNumber) {
       fstream MyFi;
       string line;
       vector<clsBankClient> v;

       MyFi.open("MyFi.txt", ios::in);
       if (MyFi.is_open()) {

           while (getline(MyFi, line)) {

               clsBankClient   client = _ConvertLinetoObject(line);
               if (client._AccountNumber == AccountNumber) {
                   MyFi.close();
                   return client;

               }


               v.push_back(client);
           }
           MyFi.close();

       }
       return _GetEmptyClientObject();
   }

   static clsBankClient Find(string AccountNumber, string PinCode) {
       fstream MyFi;
       string line;
       vector<clsBankClient> v;

       MyFi.open("MyFi.txt", ios::in);
       if (MyFi.is_open()) {

           while (getline(MyFi, line)) {

               clsBankClient   client = _ConvertLinetoObject(line);
               if ((client._AccountNumber == AccountNumber) && (client._PinCode == PinCode)) {
                   MyFi.close();
                   return client;

               }


               v.push_back(client);
           }
           MyFi.close();

       }
       return _GetEmptyClientObject();

   }
   static bool isClientEx(string AccontNumber) {
       clsBankClient client = clsBankClient::Find(AccontNumber);
       return !client.isEmpty();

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
           if (clsBankClient::isClientEx(_AccountNumber)){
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
  
   void Deposit(double Amount) {
      
       _AccountBalance += Amount;
       Save();
   }
   bool WithDraw(double Amount) {

       if (Amount > _AccountBalance) {
           return false;
       }
       else {
           _AccountBalance -= Amount;
           Save();
           return true;
       }
   }
   bool Transfer(double Amount,clsBankClient & Destination ) {
      
       if (Amount > _AccountBalance) {
           return false;
       }
       WithDraw(Amount);
       Destination.Deposit(Amount);
     
       _RegisterTransferlog("##", Destination.getAccountNumber(), Amount, Destination.getAccountBalance());
     
       return true;
   }
  
};

