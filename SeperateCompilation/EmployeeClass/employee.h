#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <iostream>
#include "employee.h"

using namespace std;

class Employee {
  private:
    int salary;
    string name;
    int age;

  public:
    Employee(); // Default constructor
    Employee(string n, int a, int s); // Overloaded constructor

    void setSalary(int s);
    int getSalary();

    void setName(string n);
    string getName();

    void setAge(int a);
    int getAge();

    void displayInfo();

    void promote(int raiseAmount);
    void celebrateBirthday();
};

#endif // EMPLOYEE_H
