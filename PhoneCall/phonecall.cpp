#include <iostream>
#include <fstream>
#include "phonecall.h"
using namespace std;


PhoneCall::PhoneCall() : number(""), length(0), rate(0) {}

PhoneCall::PhoneCall(string n, int l, float r) : number(n), length(l), rate(r) {}

void PhoneCall::setNumber(string n) {
    number = n;
}

string PhoneCall::getNumber() const {
    return number;
}

void PhoneCall::setLength(int l) {
    length = l;
}

int PhoneCall::getLength() const {
    return length;
}

void PhoneCall::setRate(float r) {
    rate = r;
}

float PhoneCall::getRate() const {
    return rate;
}

float PhoneCall::calcCharge() {
    return length * rate;
}

bool operator==(const PhoneCall& call1, const PhoneCall& call2) {
    return call1.number == call2.number; // Compare phone numbers
}

ostream& operator<<(ostream& os, const PhoneCall& c) {
    os << c.getNumber() << "\t" << c.getLength() << "\t" << c.getRate();
    return os;
}

istream& operator>>(istream& is, PhoneCall& c) {
    is >> ws; // ignore whitespace
    is >> c.number >> c.length >> c.rate;
    return is;
}
