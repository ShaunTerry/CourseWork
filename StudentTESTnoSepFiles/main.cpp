
#include <iostream>
#include <fstream>
#include <string>
//#include "students.h"

using namespace std;

//////////////////////////////////////////CLASS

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

///////////////////////////////////////////////

//-------------------------------Implementation
Student::Student() {
        name = "";
        surname = "";
        quiz1 = 0;
        quiz2 = 0;
        midTermExam = 0;
        finalExam = 0;
        }

Student::Student(string n, string s, int q1, int q2, int eM, int eF, double a) {
        name = n;
        surname = s;
        quiz1 = q1;
        quiz2 = q2;
        midTermExam = eM;
        finalExam = eF;
        courseAverage = a;
        }

void Student::setName(string n) {
        name = n;
        }

void Student::setSurname(string s) {
        surname = s;
        }


void Student::setQuiz1(int q1) {
        quiz1 = q1;
        }

void Student::setQuiz2(int q2) {
        quiz2 = q2;
        }

void Student::setMidtermExam(int eM) {
        midTermExam = eM;
        }

void Student::setFinalExam(int eF) {
        finalExam = eF;
        }

void Student::setCourseAverage(double a) {
        courseAverage = a;
        }

string Student::getName() const {
        return name;
        }

string Student::getSurname() const {
        return surname;
        }

int Student::getQuiz1() const {
        return quiz1;
        }

int Student::getQuiz2() const {
        return quiz2;
        }

int Student::getMidtermExam() const {
        return midTermExam;
        }

int Student::getFinalExam() const {
        return finalExam;
        }

double Student::getCourseAverage() const {
        return courseAverage;
        }

void Student::output() {
        cout << *this;
}

istream& operator>>(istream& is, Student& student) {
        is >> ws;
        is >> student.name >> student.surname >> student.quiz1 >> student.quiz2 >> student.midTermExam >> student.finalExam ;
        student.courseAverage = ((student.quiz1 * 10 + student.quiz2 * 10) / 2 * 0.25) + (student.midTermExam * 0.25) + (student.finalExam * 0.5);
        return is;
    }

ostream& operator<<(ostream& os, const Student& student){
            os  << student.getName() << " "
                << student.getSurname() << " "
                << student.getQuiz1() << " "
                << student.getQuiz2() << " "
                << student.getMidtermExam() << " "
                << student.getFinalExam() << " \n"
                << "Course Average: " << student.getCourseAverage() << "\n" << "\n";

            return os;
        }

//---------------------------------------------

//*************************************Client
int main() {
    //create array with const size
    Student students[20];

    //open file
    ifstream inputFile;
    inputFile.open("Student.dat");

    if (!inputFile) {
        cerr << "Error opening file." << endl;
        return 1;
    }

    int counter = 0;
    while (counter < 20 && inputFile >> students[counter]) {
        counter++;
    }

    double totalAverage = 0;

    for (int i = 0; i < counter; i++) {
        cout << students[i];
        totalAverage += students[i].getCourseAverage();
    }
/////////////////////////////////////////Debugging used///////////
/*
    while (counter < 20 && inputFile >> students[counter]) {
    cout << "Read student: " << students[counter].getName() << endl; // Debugging output
    counter++;
}
    if (inputFile.fail() && !inputFile.eof()) {
    cerr << "Error reading student data." << endl;
}
    if (counter == 0) {
    cout << "No students found." << endl;
} else {
    cout << counter << " students read." << endl; // Confirm how many students were read
}
*/
//////////////////////////////////////////////////////////////////
    inputFile.close();

    double classAverage = 0;
    if (counter > 0) {
        classAverage = totalAverage / counter;
        cout << "Class Average: " << classAverage << endl;
    } else {
        cout << "No students found." << endl;
    }


    return 0;
}
//***
