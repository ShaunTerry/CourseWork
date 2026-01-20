#ifndef STUDENT_H
#define STUDENT_H
#include "student.h"
#include <iostream>
using namespace std;



class Student {
    protected: string name,
                    studentNumber,
                    address,
                    degree;
                int fee;
    public:
        Student();
        Student(const string& degree);
        Student(string n, string s, string a, string d);
        //mutators
        void setName(string n);
        void setStudentNumber(string s);
        void setAddress(string a);
        void setDegree(string d);

        //accessors
        string getName() const;
        string getStudentNumber() const;
        string getAddress() const;
        string getDegree() const;
        int getFee() const;

        //determine inital reg fee
        void calcFee();

        void display_info() const;

        friend ostream& operator<<(ostream& os, const Student& student);
};


#endif // STUDENT_H
