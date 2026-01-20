#include <iostream>
using namespace std;
///////////////////////////////////////////////////////////////////////  CLASS Car interface/////
class Car {
  private:
    string brand;
    string model;
    int year;

  public:
    Car(); // Default constructor
    Car(string b, string m, int y); // Overloaded constructor

                                    //declared...
    void setBrand(string b);        //setter for brand
    string getBrand();              //getter for brand

    void setModel(string m);        //setter for model
    string getModel();              //getter for model

    void setYear(int y);            //setter for year
    int getYear();                  //getter for year

    void displayInfo();             //extra func's declared

    void startEngine();
    void accelerate();
};
/////////////////////////////////////////////////////////////////////////////////////////////////

//----------------------------------------------------------------------------------  Class Car Implementation-----
Car::Car() {                                // default class Car initializing
  brand = "";
  model = "";
  year = 0;
}

Car::Car(string b, string m, int y) {       // ocerloaded class Car, accepting parameters
  brand = b;
  model = m;
  year = y;
}

void Car::setBrand(string b) {              // setter for brand of Car, declare variable, set brand to b
  brand = b;
}

string Car::getBrand() {                    // getter for brand of Car, return value of brand
  return brand;
}

void Car::setModel(string m) {              // setter for model of Car, declare variable, set brand to m
  model = m;
}

string Car::getModel() {                    // getter for model of Car, return value of model
  return model;
}

void Car::setYear(int y) {                  // setter for year of Car, declare variable, set brand to y
  year = y;
}

int Car::getYear() {                        // getter for year of Car, return value of year
  return year;
}

void Car::displayInfo() {                   // display member func, display in following format
  cout << "Brand: " << brand << endl;
  cout << "Model: " << model << endl;
  cout << "Year: " << year << endl;
}

void Car::startEngine() {                   // startEngine member func, display in following format
  cout << "Starting the engine of the " << brand << " " << model << "..." << endl;
}

void Car::accelerate() {                    // accelerate member func, display in following format
  cout << "Accelerating the " << brand << " " << model << "..." << endl;
}

//-----------------------------------------------------------------------------------------------------------

//**************************************************************************  main.cpp Client file  *********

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
//************************************************************************************************************
