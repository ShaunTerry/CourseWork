#include "postgradstd.h"
#include "student.h"
#include <iostream>
using namespace std;

PostgradStd::PostgradStd(){}
PostgradStd::~PostgradStd(){}

PostgradStd::PostgradStd(string n, string s, string a, string d, string dissertation)
    : Student(n, s, a, d), dissertation(dissertation) {
    }

string PostgradStd::getDissertation() {
    return dissertation;
}

void PostgradStd::display_info() const {
    Student::display_info();
    cout << "Dissertation: " << dissertation << endl; // Display dissertation
    cout << "Registration fee: R" << getFee() + 12000 << "\n"; // Move fee message here
}

void PostgradStd::calcFee() {
    if (degree.find('B') != string::npos) {
        fee = 500;
    } else {
        fee = 600;
    }
}
