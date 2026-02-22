#pragma once
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include "clsDate.h"
using namespace std;

class Util {
public:
    static void Srand() {
        srand(time(NULL));
    }
    static int RandomNumber(short From, short To) {
        return rand() % (To - From + 1) + From;
    }
    enum enchar { smallerletter = 1, capitalletter = 2, specialletter =4, digit = 3, Mix = 5 };

    static char GetRandomCharacter(enchar c) {
        switch (c) {
        case smallerletter:
            return char(RandomNumber(97, 122));
        case capitalletter:
            return char(RandomNumber(65, 90));
        case specialletter:
            return char(RandomNumber(33, 47));
        case digit:
            return char(RandomNumber(0, 9) + '0');
        case Mix: {
            int choice = RandomNumber(1, 3);
            return GetRandomCharacter(enchar(choice));

        }
        default:
            return '?';
        }
    }
    static string GenerateWord(enchar n, short len) {
        string word;
        for (int i = 0; i < len; i++) {
            word += GetRandomCharacter(n);
        }
        return word;
    }
   static string GenerateKey(enchar n) {
        string key;
        key += GenerateWord(n, 4) + "-";
        key += GenerateWord(n, 4) + "-";
        key += GenerateWord(n, 4) + "-";
        key += GenerateWord(n, 4);
        return key;

    }
   static void GenerateKeys(short len, enchar n) {
        for (int i = 0; i < len; i++) {
            cout << "Key[" << i << "]=";
            cout << GenerateKey(n)<<endl;
        }


    }
  static  void Swap(int &a, int &b) {
   int tmp = a;
       a = b;
       b = tmp;
   }
  static  void Swap(double& a, double& b) {
      double tmp = a;
      a = b;
      b = tmp;
  }
  static  void Swap(string& a, string& b) {
      string tmp = a;
      a = b;
      b = tmp;
  }
  static  void Swap(bool& a, bool& b) {
      bool tmp = a;
      a = b;
      b = tmp;
  }
  static  void Swap(clsDate & a, clsDate & b) {
      clsDate::swap(a, b);
  }
  
 static void FillArraywithRandomNum(int arr[], short n, short from, short to) {
      for (int i = 0; i < n; i++) {
          arr[i] = RandomNumber(from, to);
      }
  }
 static void FillArraywithRandomWord(string arr[], short n, enchar typech, short len) {
     for (int i = 0; i < n; i++) {
         arr[i] = GenerateWord(typech, len);
     }
 }
 static void FillArraywithRandomKey(string arr[], short n, enchar typech) {
     for (int i = 0; i < n; i++) {
         arr[i] = GenerateKey(typech);
     }
 }
 static string Encrypt(string txt, short e=2) {
     for (int i = 0; i < txt.size(); i++) {
         txt[i] = char(int(txt[i]) + e);
     }
     return txt;
 }
 static string Decrypt(string txt, short e=2) {
     for (int i = 0; i < txt.size(); i++) {
         txt[i] = char(int(txt[i]) - e);
     }
     return txt;
 }
  static string ReadNumberText(long long Num) {
     if (Num == 0) {
         return "";
     }
     else if (Num >= 1 && Num <= 9) {
         string ones[9] = { "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine" };
         return ones[Num - 1];
     }
     else if (Num >= 10 && Num <= 19) {
         string teens[10] = { "Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen",
                   "Sixteen", "Seventeen", "Eighteen", "Nineteen" };
         return teens[Num % 10];
     }
     else if (Num >= 20 && Num <= 99) {
         string cens[9] = { "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety" };
         return cens[(Num / 10) - 2] + " " + ReadNumberText(Num % 10);
     }
     else if (Num >= 100 && Num <= 199) {

         return "One Hundred " + ReadNumberText(Num % 100);
     }
     else if (Num >= 200 && Num <= 999) {

         return  ReadNumberText(Num / 100) + " Hundred " + ReadNumberText(Num % 100);
     }
     else if (Num >= 1000 && Num <= 999999) {

         return  ReadNumberText(Num / 1000) + " Thousand " + ReadNumberText(Num % 1000);
     }
     else if (Num >= 1000000 && Num <= 999999999) {

         return  ReadNumberText(Num / 1000000) + " Million " + ReadNumberText(Num % 1000000);
     }
     else if (Num >= 1000000000 && Num <= 999999999999) {

         return  ReadNumberText(Num / 1000000000) + " Billion " + ReadNumberText(Num % 1000000000);
     }
 }
};

