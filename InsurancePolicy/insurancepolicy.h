#ifndef INSURANCEPOLICY_H
#define INSURANCEPOLICY_H

#include <iostream>
#include <string>
using namespace std;

class InsurancePolicy
{
private:
    int policyNr;
    string policyHolder;
    double annualRate;


public:
    InsurancePolicy();
    InsurancePolicy(int pNr, string pHolder, double aRate);
    ~InsurancePolicy();

    virtual void setPolicy(int pNr, string pHolder, double aRate);
    int get_pNr()const;
    string get_pHolder()const;
    double get_aRate()const;

    void showPolicy(ostream &out) const;

};

#endif // INSURANCEPOLICY_H
