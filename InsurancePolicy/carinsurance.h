
#ifndef CARINSURANCE_H
#define CARINSURANCE_H

#include <iostream>
#include "insurancepolicy.h"
using namespace std;

class CarInsurance : public InsurancePolicy{
    public:

        CarInsurance();
        CarInsurance(int pNr, string pHolder, double aRate, double eValue);
        virtual ~CarInsurance();
        void set_excess(double eValue);
        double get_excess()const;
        void setPolicy(int pNr, string pHolder, double aRate, double eValue);
        void showPolicy(ostream &out) const;

    protected:
        double excess;
    private:
};

#endif // CARINSURANCE_H
