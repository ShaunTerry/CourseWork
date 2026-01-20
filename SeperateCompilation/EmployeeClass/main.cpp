#include <iostream>
#include "employee.h"

using namespace std;


int main() {
  Employee emp1("John Smith", 30, 50000);   // Using the overloaded constructor
  Employee emp2;                            // Using the default constructor

  emp2.setName("Jane Powel");
  emp2.setAge(28);
  emp2.setSalary(45000);

  emp1.displayInfo();
  emp2.displayInfo();

  emp1.promote(10000);
  emp2.celebrateBirthday();

  return 0;
}
