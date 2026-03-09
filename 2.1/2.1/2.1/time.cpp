#include "time.h"
#include <sstream> 
#include <iostream> 

using namespace std;
bool Time::SetFirst(int value)
{
    if (value >= 0) {
        first = value;
        return true;
    }
    return false;
}

bool Time::SetSecond(int value)
{
    if (value >= 0 && value < 60) {
        second = value;
        return true;
    }
    second = 0;
    return false;
}
Time::Time()
{
    SetFirst(0);
    SetSecond(0);
}
Time::Time(int f, int s)
{
    SetFirst(f);
    SetSecond(s);
}
Time::Time(const Time& t)
{
    first = t.first;
    second = t.second;
}
int Time::minutes() const
{
    return first * 60 + second;
}

Time& Time::operator = (const Time& t)
{
    first = t.first;
    second = t.second;

    return *this;
}

Time::operator string () const
{
    stringstream ss;
    ss << " First = " << first << endl;
    ss << " Second = " << second << endl;

    return ss.str();
}

Time operator + (const Time& x, const Time& y)
{
    return Time(x.first + y.first, x.second + y.second);
}

Time operator - (const Time& x, const Time& y)
{
    return Time(x.first - y.first, x.second - y.second);
}

Time operator * (const Time& x, const Time& y)
{
    return Time(x.first * y.first - x.second * y.second,
        x.first * y.second + x.second * y.first);
}

Time operator / (const Time& x, const Time& y)
{
    // Використовуємо double для проміжних обчислень, як у прикладі
    double r1 = x.first;
    double i1 = x.second;
    double r2 = y.first;
    double i2 = y.second;

    return Time((r1 * r2 - i1 * i2) / (r2 * r2 + i2 * i2),
        (-r1 * i2 + i1 * r2) / (r2 * r2 + i2 * i2));
}

Time operator ^ (const Time& x, const unsigned n)
{
    Time y(1, 0);
    for (unsigned i = 1; i <= n; i++)
        y = y * x;                     // повторне використання коду - використовуємо 
    return y;                          // операцію множення 
}

ostream& operator << (ostream& out, const Time& t)
{
    out << string(t);
    return out;
}
// повторне використання коду – формат виводу 
// визначається лише один раз - в операції  
// operator string() 

istream& operator >> (istream& in, Time& t)
{
    int first, second;
    cout << " First = "; in >> t.first;
    cout << " Second = "; in >> t.second;
    cout << endl;

    // В оригіналі була помилка компіляції (SetRe без об'єкта)
    // Робимо строго за логікою прикладу, але щоб працювало:
    t.SetFirst(t.first);
    t.SetSecond(t.second);
    return in;
}

Time& Time::operator ++()
{
    first++;
    return *this;
}

Time& Time::operator --()
{
    first--;
    return *this;
}

Time Time::operator ++(int)
{
    Time t(*this);
    second++;
    return t;
}

Time Time::operator --(int)
{
    Time t(*this);
    second--;
    return t;
}