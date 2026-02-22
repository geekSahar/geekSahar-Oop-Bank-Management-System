#pragma once
#include <iostream>
#include <fstream>    
    
#include <limits> 
#include "clsDate.h"
#include "clsString.h"
#include "Util.h"
#include <vector>
#include <string> 
class clsCurrency
{

    enum EnMode { EmptyMode = 0, UpdateMode = 1 };
    EnMode _Mode;
    string _Country;
    string _CurrencyCode;
    string _CurrencyName;
    float _Rate;


    static clsCurrency _ConvertLinetoObject(string Line) {
        vector<string> v;
        v = clsString::SplitString(Line, "#//#");
        return clsCurrency(EnMode::UpdateMode, v[0], v[1], v[2],stof(v[3]));

    }
    static  vector<clsCurrency> _getLinesfromFile(string filename) {
        fstream MyFi;
        string line;

        vector<clsCurrency> v;
        MyFi.open(filename, ios::in);
        if (MyFi.is_open()) {

            while (getline(MyFi, line)) {
                if (line.empty()) continue;
                clsCurrency     currency = _ConvertLinetoObject(line);

                v.push_back(currency);
            }
            MyFi.close();

        }
        return v;

    }
    static string _ConvertObjecttoLine(clsCurrency Currency, string delim = "#//#") {
        string cl = "";
        cl += Currency.getCountry() + delim;
        cl += Currency.getCountryCode() + delim;
        cl += Currency.getCountryName() + delim;
      
        cl += to_string(Currency._Rate);
        return cl;

    }

    static void _SaveIntoFile(string filename, vector<clsCurrency> v) {
        fstream MyFi;


        MyFi.open(filename, ios::out);
        if (MyFi.is_open()) {
            for (clsCurrency& c : v) {

                string line = _ConvertObjecttoLine(c);
                MyFi << line << endl;



            }
            MyFi.close();

        }
    }
    static  vector<string> _getLinesCurrencyfromFile(string filename) {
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
    void _Update() {
        vector<clsCurrency> vCu = _getLinesfromFile("Currencies.txt");
        for (clsCurrency& v : vCu) {
            if(v.getCountryCode()==getCountryCode()){
                v = *this;
                break;
            }
        }
        _SaveIntoFile("Currencies.txt",vCu);

    }
public:
    clsCurrency(EnMode Mode, string  Country,string  CurrencyCode, string  CurrencyName,float Rate) {

        _Mode = Mode;
        _Country = Country;
        _CurrencyCode = CurrencyCode;
        _CurrencyName = CurrencyName;
        _Rate = Rate;
    }
    bool IsEmpty() {
        return _Mode == EnMode::EmptyMode;
    }
   
    static clsCurrency _GetEmptyUserObject() {
        return clsCurrency(EmptyMode, "", "","", 0);
    }
    string getCountry() {
        return _Country ;
    }
    string getCountryCode() {
        return _CurrencyCode;
    }
    string getCountryName() {
        return _CurrencyName;
    }
    void UpdateRate(float NewRate) {
        _Rate = NewRate;
        _Update();
    }
    float getRate() {
        return _Rate;
    }
   
    static clsCurrency FindByCode(string CurrencyCode) {
        CurrencyCode = clsString::UpperString(CurrencyCode);
        vector<clsCurrency> vCu = _getLinesfromFile("Currencies.txt");
        for (clsCurrency& v : vCu) {
            if (v.getCountryCode() == CurrencyCode) {
                return v;
            }
        }
       return _GetEmptyUserObject();
    }
    static clsCurrency FindByCountry(string CurrencyCountry) {
        CurrencyCountry = clsString::UpperString(CurrencyCountry);
        vector<clsCurrency> vCu = _getLinesfromFile("Currencies.txt");
        for (clsCurrency& v : vCu) {
            if (clsString::UpperString(v.getCountry()) == CurrencyCountry) {
                return v;
            }
        }
        return    _GetEmptyUserObject();
    }
    static vector<string>  GetCurrenciesList() {
        return _getLinesCurrencyfromFile("Currencies.txt");
    }
    static bool isCurrencyEx(string CurrencyCode) {
        clsCurrency currency = clsCurrency::FindByCode(CurrencyCode);
        return !currency.IsEmpty();

    }
    static bool isCountryNameEx(string CountryName) {
        clsCurrency currency = clsCurrency::FindByCountry(CountryName);
        return !(currency.IsEmpty());

    }
     float ConvertToUsd(float amount) {
        return (float)amount / getRate();
    }
     float ConvertToAnotherCurrency(float amount,clsCurrency currency) {
        float amountRate = ConvertToUsd(amount);
        if (currency.getCountryCode()=="USD") {
            return amountRate ;
        }
        return (float)(amountRate * (currency.getRate()));
    }
};

