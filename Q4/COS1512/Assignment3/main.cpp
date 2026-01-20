#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

class Date {
private:
    // the current day month and year
    int theday;
    int themonth;
    int theyear;

    // return the length of current month, taking into account leap years
    int monthLength() {
        int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        bool isLeap = (theyear % 4 == 0 && theyear % 100 != 0) || (theyear % 400 == 0);
        if (isLeap) {
            daysInMonth[1] = 29;
        }else{
            daysInMonth[1] = 28;
        }
        return daysInMonth[themonth - 1];
    }

public:
    // constructors
    Date() {
        theday = 14;
        themonth = 9;
        theyear = 1752;
    }

    Date(int day, int month, int year) {
        theday = day;
        themonth = month;
        theyear = year;
    }

    // accessors
    int getDay() const {
        return theday;
    }

    int getMonth() const {
        return themonth;
    }

    int getYear() const {
        return theyear;
    }

    // mutators
    void setDay(int day) {
        theday = day;
    }

    void setMonth(int month) {
        themonth = month;
    }

    void setYear(int year) {
        theyear = year;
    }

    friend Date& operator++(Date& d) {
        d.theday++;
        if (d.theday > d.monthLength()) {
            d.theday = 1;
            d.themonth++;
            if (d.themonth > 12) {
                d.themonth = 1;
                d.theyear++;
            }
        }
        return d;
    }

    friend Date& operator--(Date& d) {
        d.theday--;
        if (d.theday == 0) {
            d.themonth--;
            if (d.themonth == 0) {
                d.themonth = 12;
                d.theyear--;
            }
            d.theday = d.monthLength();
        }
        return d;
    }

    friend bool operator<(const Date& d1, const Date& d2) {
        if (d1.theyear < d2.theyear) {
            return true;
        } else if (d1.theyear == d2.theyear && d1.themonth < d2.themonth) {
            return true;
        } else if (d1.theyear == d2.theyear && d1.themonth == d2.themonth && d1.theday < d2.theday) {
            return true;
        } else {
            return false;
        }
    }
/*
    // operator to calc next days
    Date &operator++() {
        theday++;
        if (theday > monthLength()) {
            theday = 1;
            themonth++;
            if (themonth > 12) {
                themonth = 1;
                theyear++;
            }
        }
        return *this;
    }
    //operators to calc previous days
    Date &operator--() {
        theday--;
        if (theday == 0) {
            themonth--;
            if (themonth == 0) {
                themonth = 12;
                theyear--;
            }
            theday = monthLength();
        }
        return *this;
    }

    bool operator<(const Date &d) {
        if (theyear < d.theyear) {
            return true;
        } else if (theyear == d.theyear && themonth < d.themonth) {
            return true;
        } else if (theyear == d.theyear && themonth == d.themonth && theday < d.theday) {
            return true;
        } else {
            return false;
        }
    }*/
     friend ostream& operator<<(ostream& os, const Date& d) {
        string monthNames[] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
        os << d.getDay() << " " << monthNames[d.getMonth() - 1] << " " << d.getYear();
        return os;
    }


};



int main() {

    Date d1;                    //declare d1 of type Date

    cout << "The date is " << d1  << "." << endl;

    d1.setDay(28);              //change/set new date
    d1.setMonth(2);
    d1.setYear(2000);

    cout << "The date is " << d1  << " after changing." << endl;        //display new date of d1

    ++d1;                       //increment d1

    cout << "The date is " << d1  << " after advancing." << endl;

    d1.setDay(1);               //change/set new date
    d1.setMonth(1);
    d1.setYear(2002);
    --d1;                       //decrement d1

    cout << "The date is " << d1  << " after decrementing by 1 at " << ++d1 << "." << endl;

    d1.setDay(31);              //change d1 again
    d1.setMonth(12);
    d1.setYear(2002);
    ++d1;                       //increment after changing

    cout << "The date is " << d1  << " after incrementing by 1 at " << --d1 << "." << endl;

    Date d2(1,1,2003);

    cout << d1 << " is earlier than " << d2 << "? " << ( d1 < d2 ? "True":"False" ) << endl;




    return 0;
}
