#include <iostream>
#include "employee.h"

using namespace std;

Employee::Employee() {
  salary = 0;
  name = "";
  age = 0;
}

Employee::Employee(string n, int a, int s) {
  name = n;
  age = a;
  salary = s;
}

void Employee::setSalary(int s) {
  salary = s;
}

int Employee::getSalary() {
  return salary;
}

void Employee::setName(string n) {
  name = n;
}

string Employee::getName() {
  return name;
}

void Employee::setAge(int a) {
  age = a;
}

int Employee::getAge() {
  return age;
}

void Employee::displayInfo() {
  cout << "Name: " << name << endl;
  cout << "Age: " << age << endl;
  cout << "Salary: R" << salary << endl;
}

void Employee::promote(int raiseAmount) {
  salary += raiseAmount; // same as salary = salary + raiseAmount
  cout << "Congratulations! " << name << " has been promoted." << endl;
  cout << "New Salary: R" << salary << endl;
}

void Employee::celebrateBirthday() {
  age++; // same as age = age + 1
  cout << "Happy Birthday, " << name << "!" << endl;
  cout << "Age: " << age << endl;
}
