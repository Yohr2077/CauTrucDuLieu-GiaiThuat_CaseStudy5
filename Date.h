#pragma once
#include<iostream>
#include<string>
#include<algorithm>

using namespace std;
class Date
{
private:
    int day, month, year;

public:
    // constructor_____________________________________________________________________________________
    Date(int day = 1, int month = 1, int year = 1900) : day(day), month(month), year(year) {}
    ~Date() {}
    // func____________________________________________________________________________________________
    bool check()
    {
        if (year <= 0)
            return 0;
        if (month > 12 || month <= 0)
            return 0;
        if (day < 1 || day > lastDayOfMonth())
            return 0;
        return 1;
    }
    int lastDayOfMonth()
    {
        bool isLeap = (year % 4 == 0 && year % 100 != 0 || year % 400 == 0);

        switch (month)
        {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            return 31;
        case 4:
        case 6:
        case 9:
        case 11:
            return 30;
        case 2:
            if (isLeap)
                return 29;
            else
                return 28;
        default:
            return 0;
        }
    }

    void checkprint();
    // get______________________________________________________________________________________________________
    int getD() const { return day; }
    int getM() const { return month; }
    int getY() const { return year; }
    // set______________________________________________________________________________________________________
    void setD(int newD)
    {
        {
            int oldD = day;
            if (check())
                day = newD;
            else
            {
                cout << "invalid day!";
                day = oldD;
            }
        }
    }
    void setM(int newM)
    {
        if (newM > 0 && newM < 12)
            month = newM;
    }
    void setY(int newY)
    {
        if (newY > 0)
            year = newY;
    }
    //__________________________________________________________________________________________________________
    friend ostream &operator<<(ostream &out, const Date &d)
    {
        out << d.day << "/" << d.month << "/" << d.year;
        return out;
    }
    friend istream &operator>>(istream &in, Date &d)
    {
        in >> d.day >> d.month >> d.year;
        return in;
    }
    Date &operator=(const Date &d)
    {
        day = d.day;
        month = d.month;
        year = d.year;
        return *this;
    }
    bool operator>(const Date &other) const
    {
        if (year != other.year)
            return year > other.year;
        if (month != other.month)
            return month > other.month;
        return day > other.day;
    }
    bool operator<(const Date& other) const{
         if (year != other.year)
            return year < other.year;
        if (month != other.month)
            return month < other.month;
        return day < other.day;
    }
};