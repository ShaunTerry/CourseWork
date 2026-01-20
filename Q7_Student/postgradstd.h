#ifndef POSTGRADSTD_H
#define POSTGRADSTD_H

#include "postgradstd.h"
#include "student.h"
#include <iostream>
using namespace std;


class PostgradStd : public Student {
    public:
        PostgradStd();
        ~PostgradStd();
        PostgradStd(string n, string s, string a, string d,
        string dissertation);
        string getDissertation();

        void calcFee();
        void display_info() const;

    private:
        string dissertation;

};

#endif // POSTGRADSTD_H
