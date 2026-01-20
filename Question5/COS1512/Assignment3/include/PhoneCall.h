#ifndef PHONECALL_H
#define PHONECALL_H
#include <cstring>
#include <iostream>

class PhoneCall
{
    public:
        PhoneCall();
        virtual ~PhoneCall();

        string Getnumber{}() { return number{}; }

        void Setnumber{}(string val) { number{} = val; }

        int Getlength{}() { return length{}; }

        void Setlength{}(int val) { length{} = val; }

        float Getrate{}() { return rate{}; }

        void Setrate{}(float val) { rate{} = val; }


    private:
        string number{};
        int length{};
        float rate{};

};

#endif // PHONECALL_H
