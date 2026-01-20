#include <iostream>
#include <fstream>
#include "insurancepolicy.h"
#include "carinsurance.h"
using namespace std;

InsurancePolicy::InsurancePolicy() : policyNr(0), policyHolder(""), annualRate(0.0) {}

InsurancePolicy::InsurancePolicy(int pNr, string pHolder, double aRate){
    policyNr = pNr;
    policyHolder = pHolder;
    annualRate = aRate;
    }

InsurancePolicy::~InsurancePolicy(){}

void InsurancePolicy::setPolicy(int pNr, string pHolder, double aRate)
{
    policyNr = pNr;
    policyHolder = pHolder;
    annualRate = aRate;
}

int InsurancePolicy::get_pNr()const
{
    return policyNr;
}

string InsurancePolicy::get_pHolder() const
{
    return policyHolder;
}

double InsurancePolicy::get_aRate()const
{
    return annualRate;
}

void InsurancePolicy::showPolicy(ostream &out)const{
        out << "Insurance Policy Details:\n"
            << "Policy Number: " << policyNr << "\n"
            << "Policy Holder: " << policyHolder << "\n"
            << "Annual Rate: " << annualRate << "\n";
    }
