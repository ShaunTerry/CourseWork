#include <iostream>
#include "car.h"

using namespace std;

int main() {
  Car car1("Toyota", "Camry", 2022); // Create Car object1 using the overloaded constructor
  Car car2; // Create Car object2 using the default constructor ie, ("","",0)

  car2.setBrand("Honda");   //using setters to pass value to brand
  car2.setModel("Civic");   //using setters to pass value to model
  car2.setYear(2021);       //using setters to pass value to year

  car1.displayInfo();       //pass object1 to display member func, prints in func define fromat
  car2.displayInfo();       //pass object2 to display member func, prints in func define fromat

  car1.startEngine();       //pass object1 to startEngine member func, prints in func define format
  car2.accelerate();        //pass object2 to accelerate member func, prints in func define format

  return 0;
}
