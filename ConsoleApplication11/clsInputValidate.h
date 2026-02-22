#pragma once
#include "clsDate.h"
#include <iostream>
#include <limits>
using namespace std;

class clsInputValidate
{
public:
	
	template <typename T> static bool IsNumberBetween(T n, T from, T to) {
		if (n >= from && n <= to)
			return true;
		else
			return false;
	}
	
	static bool IsDateBetween(clsDate Date, clsDate From, clsDate To) {
		if (From.compare(From, To)) {
			return From.compare(From, Date) && Date.compare(Date, To);
		}
		else {
			return To.compare(To, Date) && Date.compare(Date, From);
		}
	}
	static string ReadString() {
		string s;
		getline(cin >> ws, s);
		return s;
	}
	template <typename T>	static T ReadNumber(string Error = "Invalid Number, Enter again\n") {
		T Num;
		while(!(cin>>Num)){

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << Error;
		}
		return Num;
	}

	
	template <typename T>	static T ReadNumberBetween(T From,T To, string Error = "Number is not within range,Enter again:\n") {
		T Num;
		Num = ReadNumber<T>();
		while (!IsNumberBetween<T>(Num, From, To)) {
			cout << Error<<"\n";
			Num = ReadNumber<T>();
		}
		return Num;

	}
	

	
	static bool IsValidateDate(clsDate Date) {
		return clsDate::isvaliddate(Date);
	}
	
};

