#pragma once
#include <iostream>
using namespace std;
class Time {
private:
	int first;
	int second;
public:
	Time();
	Time(int, int);
	Time(const Time&);

	int GetFirst() const;
	int GetSecond() const;

	bool SetFirst(int value);
	bool SetSecond(int value);
	int minutes() const;

	Time& operator = (const Time&);
	operator string () const;

	friend Time operator + (const Time&, const Time&);
	friend Time operator - (const Time&, const Time&);
	friend Time operator * (const Time&, const Time&);
	friend Time operator / (const Time&, const Time&);
	friend Time operator ^ (const Time&, const unsigned);

	friend ostream& operator << (ostream&, const Time&);
	friend istream& operator >> (istream&, Time&);

	Time& operator ++ ();
	Time& operator -- ();
	Time operator ++ (int);
	Time operator -- (int);
};
