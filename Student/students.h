//<<students.h>> class interface
#ifndef STUDENTS_H
#define STUDENTS_H
#include <iostream>
#include <fstream>
#include <string>
#include "students.h"

using namespace std;

class Student {
    private: string name,
                    surname;
            int quiz1,
                quiz2,
                midTermExam,
                finalExam;
            double courseAverage;
    public:
        Student();
        Student(string n, string s, int q1, int q2, int eM, int eF, double a);
        //mutators
        void setName(string n);
        void setSurname(string s);
        void setQuiz1(int q1);
        void setQuiz2(int q2);
        void setMidtermExam(int eM);
        void setFinalExam(int eF);
        void setCourseAverage(double a);
        //accessors
        string getName() const ;
        string getSurname() const ;
        int getQuiz1() const;
        int getQuiz2() const;
        int getMidtermExam() const;
        int getFinalExam() const;
        double getCourseAverage() const;

        void output();

        friend istream& operator>>(istream& is, Student& student);
        friend ostream& operator<<(ostream& os, const Student& student);
    };

#endif // STUDENTS_H
