#include <iostream>
#include <fstream>
#include "phonecall.h"
using namespace std;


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
