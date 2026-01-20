#include <iostream>
#include <fstream>
using namespace std;

//////////////////////////////////////////////////////////////////////////////////////////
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
/////////////////////////////////////////////////////////////////////////////////////////

//----------------------------------------------------------------------------------------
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
//----------------------------------------------------------------------------------------

//****************************************************************************************

int main() {
    string targetNumber;
    cout << "Enter the phone number to check (10 digits): ";
    cin >> targetNumber;

    PhoneCall theCall(targetNumber);
    ifstream inFile("MyCalls.dat");

    if (!inFile) {
        cerr << "Error opening file." << endl;
        return 1;
    }

    float totalAmount = 0.0;
    int callCount = 0;
    int longestCallLength = 0;

    PhoneCall currentCall;
    while (inFile >> currentCall) {
        if (currentCall == theCall) {
            totalAmount += currentCall.calcCharge();
            callCount++;
            if (currentCall.getLength() > longestCallLength) {
                longestCallLength = currentCall.getLength();
            }
        }
    }

    inFile.close();

    cout << "Total amount spent on calls to " << targetNumber << ": $" << totalAmount << endl;
    cout << "Number of calls made to " << targetNumber << ": " << callCount << endl;
    cout << "Longest call length to " << targetNumber << ": " << longestCallLength << " minutes" << endl;

    return 0;
}

//*******************************************************************************************
