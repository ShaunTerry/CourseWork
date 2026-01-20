#ifndef PHONECALL_H
#define PHONECALL_H
#include <iostream>
#include <fstream>
#include "phonecall.h"
using namespace std;


class PhoneCall {
private:
    string number;
    int length; // in minutes
    float rate; // rate charged per minute

public:
    PhoneCall(); // Default constructor
    PhoneCall(string n, int l = 0, float r = 0); // Overloaded constructor
    ~PhoneCall() {}; // Destructor

    void setNumber(string n);
    string getNumber() const;

    void setLength(int l);
    int getLength() const;

    void setRate(float r);
    float getRate() const;

    float calcCharge(); // Calculate charge for the call

    friend bool operator==(const PhoneCall& call1, const PhoneCall& call2);
    friend ostream& operator<<(ostream& os, const PhoneCall& c);
    friend istream& operator>>(istream& is, PhoneCall& c);
};

#endif // PHONECALL_H
