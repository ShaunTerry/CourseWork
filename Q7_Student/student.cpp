#include <iostream>
#include "student.h"
#include "postgradstd.h"

using namespace std;

Student::Student(){
    name = "" ;
    studentNumber = "" ;
    address = "" ;
    degree = "" ;
}
Student::Student(string n, string s, string a, string d){
    name = n ;
    studentNumber = s ;
    address = a ;
    degree = d ;
}

Student::Student(const string& degree) : degree(degree){
    calcFee();
}

void Student::setName(string n){
    name = n;
}
string Student::getName() const{
    return name;
}

void Student::setStudentNumber(string s){
    studentNumber = s;
}
string Student::getStudentNumber() const{
    return studentNumber;
}

void Student::setAddress(string a){
    address = a;
}
string Student::getAddress() const{
    return address;
}

void Student::setDegree(string d){
    degree = d;
}
string Student::getDegree() const{
    return degree;
}

void Student::calcFee(){
    if (degree.find('B') != string::npos){
        fee = 500 ;
    }else{
        fee = 600;
    }
}

int Student::getFee() const{
    return fee;
}

void Student::display_info()const{
    cout << "Name: " << name << endl
         << "Student Number: " << studentNumber << endl
         << "Address: " << address << endl
         << "Degree: " << degree << endl;
}

ostream& operator<<(ostream& os, const Student& student){
    os  << student.getName() << ", "
        << student.getStudentNumber() << ", "
        << student.getAddress() << ", "
        << student.getDegree() << ", ";



            return os;
}
