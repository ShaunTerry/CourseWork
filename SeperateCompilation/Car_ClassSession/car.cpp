#include <iostream>
#include "car.h"

using namespace std;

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

