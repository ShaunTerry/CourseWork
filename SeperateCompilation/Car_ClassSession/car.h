#ifndef CAR_H
#define CAR_H
#include <iostream>
#include "car.h"

using namespace std;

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
#endif // CAR_H
