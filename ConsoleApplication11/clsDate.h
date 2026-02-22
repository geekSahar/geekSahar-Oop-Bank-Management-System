#pragma once
#include <iostream>
#include <ctime>
#include <vector>
#include <string>

using namespace std;
class clsDate
{
	short   _month;
	short    _year;
	short    _day;


	void stringtoDate(string s) {

		vector<int> v;
		int  pos = 0;
		string  word = "";

		while ((pos = s.find("/")) != string::npos) {
			word = s.substr(0, pos);
			if (word != "") {
				v.push_back(stoi(word));
				s.erase(0, pos + 1);



			}
		}
		if (s != "") {
			v.push_back(stoi(s));
		}
		_day = v[0];
		_month = v[1];
		_year = v[2];

	}

public:
	void setDay(short d) {
		_day = d;
	}
	short getDay() {
		return _day;

	}
	void setMonth(short m) {
		_month = m;
	}
	short getMonth() {
		return _month;
	}
	void setYear(short y) {
		_year = y;
	}
	short getYear() {
		return _year;
	}
	static bool isleap(short y) {
		return ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0));
	}
	bool isleap() {
		return isleap(_year);
	}
	 void getdatefromsystem() {
		time_t now = time(0);
		tm ltm{};

		localtime_s(&ltm, &now);

		_year=1900 + ltm.tm_year;
		_month = 1 + ltm.tm_mon;
		_day = ltm.tm_mday;
	}
	static int getDaysInMonth(short month, short y) {
		if (month < 1 || month>12) {
			return 0;
		}

		return ((month == 1 || month == 3 || month == 5 ||
			month == 7 || month == 8 || month == 10 || month == 12)) ?
			31 : (month == 2 ? (isleap(y)) ? 29 : 28 : 30);


	}

	clsDate() {
		getdatefromsystem();

	}
	clsDate(string date) {

		stringtoDate(date);

	}
	clsDate(short day, short month, short year) {
		_day = day;
		_month = month;
		_year = year;

	}
	clsDate(short l, short y) {
		_month = 1;
		_year = y;
		int remaind = l;
		while (true) {
			int monthday = getDaysInMonth(_month, y);
			if (remaind > monthday) {
				remaind -= monthday;
				_month++;
			}
			else {
				_day = remaind;
				break;
			}
		}
	}
	static bool compare(clsDate d1, clsDate d2) {
		return ((d1._year < d2._year) ? true : (d1._year == d2._year) ? (d1._month < d2._month) ? true : (d1._month == d2._month) ? (d1._day < d2._day) ? true : false : false : false);
	}
	static bool eq(clsDate d1, clsDate d2) {
		return (d1._year == d2._year) ? (d1._month == d2._month) ? (d1._day == d2._day) ? true : false : false : false;
	}
	static bool islastd(clsDate d1) {
		return (d1._day == getDaysInMonth(d1._month, d1._year));
	}
	static bool islastm(clsDate d1) {
		return (d1._month == 12);
	}
	static clsDate increasedatebyoneday(clsDate& d1) {
		if (islastd(d1)) {
			if (islastm(d1)) {
				d1._month = 1;
				d1._day = 1;
				d1._year++;
			}
			else {
				d1._month++;
				d1._day = 1;
			}
		}
		else {
			d1._day++;
		}

		return d1;
	}
	void increasedatebyoneday() {
		increasedatebyoneday(*this);
	}
	static clsDate increasedatebyxday(short days, clsDate& e) {
		for (int i = 1; i <= days; i++) {
			e = increasedatebyoneday(e);
		}
		return e;
	}
	void increasedatebyxday(short days) {
		increasedatebyxday(days, *this);
	}
	static clsDate  increasedatebyoneWeek(clsDate& e) {
		for (int i = 1; i <= 7; i++) {
			e = increasedatebyoneday(e);
		}
		return e;
	}
	void increasedatebyoneWeek() {
		increasedatebyoneday(*this);
	}
	static clsDate increasedatebyxWeek(int j, clsDate& e) {
		for (int i = 1; i <= j; i++) {
			e = increasedatebyoneWeek(e);
		}
		return e;
	}
	void increasedatebyxWeek(int j) {
		increasedatebyxday(j, *this);
	}
	static clsDate increasedatebyoneMonth(clsDate& d1) {
		if (d1._month == 12) {
			d1._month = 1;
			d1._year++;
		}
		else {
			d1._month++;
		}
		short l = getDaysInMonth(d1._month, d1._year);
		if (d1._day > l) {
			d1._day = l;
		}
		return d1;
	}
	void increasedatebyoneMonth() {
		increasedatebyoneMonth(*this);
	}
	clsDate increasedatebyxMonth(int j, clsDate& e) {
		for (int i = 1; i <= j; i++) {
			e = increasedatebyoneMonth(e);
		}
		return e;
	}
	void increasedatebyxMonth(int j) {
		increasedatebyxMonth(j, *this);
	}
	static clsDate increasedatebyoneyear(clsDate& e) {
		e._year++;
		return e;
	}
	static clsDate increasedatebyxyear(int j, clsDate& e) {
		for (int i = 1; i <= j; i++) {
			e = increasedatebyoneyear(e);
		}
		return e;
	}
	void increasedatebyxyear(int j) {
		increasedatebyxyear(j, *this);
	}
	static 	clsDate increasedatebyxyearfaster(int j, clsDate& e) {
		e._year += j;
		return e;

	}
	static clsDate increasedatebyonedecade(clsDate& e) {
		e._year += 10;
		return e;

	}
	static clsDate increasedatebyxdecade(int j, clsDate& e) {
		for (int i = 1; i <= j * 10; i++) {
			e = increasedatebyoneyear(e);
		}
		return e;
	}
	static clsDate increasedatebyxdecadefaster(int j, clsDate& e) {
		e._year += j * 10;
		return e;
	}
	void increasedatebyxdecadefaster(int j) {
		increasedatebyxdecadefaster(j, *this);
	}
	static clsDate increasedatebyonecentry(int j, clsDate& e) {
		e._year += 100;
		return e;
	}
	void increasedatebyonecentry(int j) {
		increasedatebyonecentry(j, *this);
	}
	static void swap(clsDate& d1, clsDate& d2) {
		clsDate tmp = d1;
		d1 = d2;
		d2 = tmp;
	}
	static int getdiff(clsDate d1, clsDate d2, bool inf = false) {
		int d = 0;
		int flag = 1;
		if (!compare(d1, d2)) {
			swap(d1, d2);
			flag = -1;
		}

		while (compare(d1, d2)) {
			d++;
			d1 = increasedatebyoneday(d1);

		}
		return inf ? ++d * flag : d * flag;

	}
	int getdiff(clsDate d2, bool inf = false) {
		return getdiff(*this, d2, inf);
	}
	static clsDate increasedatebyoneMillennium(int j, clsDate e) {
		e._year += 1000;
		return e;
	}
	void increasedatebyoneMillennium(int j) {
		increasedatebyoneMillennium(j, *this);
	}
	static int preciseDaysInMonth(short month, short y, short f) {
		int a = (14 - month) / 12;
		int l = y - a;
		int m = month + (12 * a) - 2;

		return (f + l + (l / 4) - (l / 100) + (l / 400) + (31 * m) / 12) % 7;


	}
	int  preciseDaysInMonth() {
		return preciseDaysInMonth(_month, _year, _day);
	}
	static int preciseDaysInMonth(clsDate& date) {


		return preciseDaysInMonth(date._month, date._year, date._day);


	}
	static bool isendofweek(clsDate d1) {
		return preciseDaysInMonth(d1) == 6;
	}
	static bool isweekend(clsDate d1) {
		return (preciseDaysInMonth(d1) == 5 || preciseDaysInMonth(d1) == 6);
	}
	static bool isbusinessday(clsDate d1) {
		return(!isweekend(d1));
	}
	static int dayuntiltheendofweek(clsDate d1) {
		return 6 - preciseDaysInMonth(d1);
	}

	static int dayuntiltheendofmonth(clsDate d1) {

		clsDate d2;
		d2._day = getDaysInMonth(d1._month, d1._year),
			d2._month = d1._month;
		d2._year = d1._year;
		return getdiff(d1, d2, true);

	}
	static int  dayuntiltheendofyear(clsDate d1, int l) {
		clsDate d2;
		d2._day = 31,
			d2._month = 12;
		d2._year = d1._year;
		return getdiff(d1, d2, true);
	}
	static int calculatevacationday(clsDate d1, clsDate d2) {
		int l = 0;
		while (compare(d1, d2)) {
			if (!isweekend(d1))
				l++;
			d1 = increasedatebyoneday(d1);
		}
		return l;
	}
	static clsDate CalculateVacationReturnDate(clsDate d1, int l) {
		int m = 1;
		while (m <= l) {

			if (isbusinessday(d1)) {

				m++;
			}
			d1 = increasedatebyoneday(d1);
		}

		return d1;
	}
	static	bool isvaliddate(clsDate d1) {
		if (d1._day < 1 || d1._day>31)
			return false;
		if (d1._month < 1 || d1._month>12)
			return false;
		if (d1._month == 2) {
			if (isleap(d1._year)) {
				if (d1._day > 29)
					return false;
			}
			else {
				if (d1._day > 28)
					return false;
			}
		}
		short d2 = getDaysInMonth(d1._month, d1._year);
		if (d1._day > d2)
			return false;

		return true;

	}
	static string dayname(int d) {
		string days[7] = {
		  "Sun", "Monday", "Tue",
		  "Wed", "Thu", "Fri", "Sat"
		};
		return days[d];
	}

	static string monthName(int m) {
		string months[12] = {
			"January", "February", "March", "April",
			"May", "June", "July", "August",
			"September", "October", "November", "December"
		};
		return months[m - 1];
	}

	static int getDaysInMonthss(short m, short y) {
		if (m < 1 || m>12) {
			return 0;
		}
		int s = 0;
		for (int month = 1; month <= m; month++) {
			s += ((month == 1 || month == 3 || month == 5 ||
				month == 7 || month == 8 || month == 10 || month == 12)) ?
				31 : (month == 2 ? (isleap(y)) ? 29 : 28 : 30);



		}
		return s;
	}
	int getDaysInMonthss() {
		return 	getDaysInMonthss(_month, _year);
	}
	static short numberhoursinyear(short month, short y) {
		return getDaysInMonth(month, y) * 24;
	}
	static int numberminuteinyear(short month, short y) {
		return numberhoursinyear(month, y) * 60;
	}
	static int numbersecondsinyear(short month, short y) {
		return numberminuteinyear(month, y) * 60;
	}
	static bool after(clsDate d1, clsDate d2) {
		return (!compare(d1, d2) && !eq(d1, d2));
	}
	enum endatecompare { before = -1, equal = 0, aftr = 1 };


	static endatecompare comparDates(clsDate d1, clsDate d2) {
		if (after(d1, d2)) {
			return endatecompare::aftr;
		}
		else if (eq(d1, d2)) {
			return endatecompare::equal;
		}
		else {
			return endatecompare::before;
		}
	}
	static string datetoStrings(clsDate d1) {
		string s = "";
		s = to_string(d1._day) + "/" + to_string(d1._month) + "/" + to_string(d1._year);
		return s;
	}
	static clsDate addy(short days, clsDate d1, int l) {
		int remaind = days + l;
		d1._month = 1;
		while (true) {
			int monthday = getDaysInMonth(d1._month, d1._year);
			if (remaind > monthday) {
				remaind -= monthday;
				d1._month++;
				if (d1._month > 12) {
					d1._month = 1;
					d1._year++;
				}
			}
			else {
				d1._day = remaind;
				break;
			}

		}
		return d1;


	}
	static void printCalender(short y) {
		cout << "Calender" << y << "\n";
		for (int j = 1; j <= 12; j++) {

			int h = getDaysInMonth(j, y);
			cout << "  " << monthName(j) << "\n";
			printf(" Sun Mon Tue Wed Thu Fri Sat\n");
			int l;
			printf("%*s", 4 * preciseDaysInMonth(j, y, 1) + 3, "");

			cout << 1;
			l = preciseDaysInMonth(j, y, 1) + 1;
			for (int i = 2; i <= h; i++) {



				if (l == 7) {
					cout << "\n";
					l = 0;
				}
				printf("%4d", i);
				l++;

			}
			cout << "\n";
		}
	}
	static string GetSystemDateTime()
	{
		time_t now = time(0);
		tm ltm{};

		localtime_s(&ltm, &now);


		short Day, Month, Year, Hour, Minute, Second;

		Year = 1900 + ltm.tm_year;
		Month = 1 + ltm.tm_mon;
		Day = ltm.tm_mday;
		Hour = ltm.tm_hour;
		Minute = ltm.tm_min;
		Second = ltm.tm_sec;

		return (to_string(Day) + "/" + to_string(Month) + "/"
			+ to_string(Year) + " - "
			+ to_string(Hour) + ":" + to_string(Minute)
			+ ":" + to_string(Second));

	}
	string datetoString() {
		return  datetoStrings(*this);
	}
	bool isvalid() {
		return isvaliddate(*this);
	}

	void print() {
		cout << datetoString() << "\n";
	}


};

