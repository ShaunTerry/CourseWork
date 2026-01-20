//<<main.cpp>>
#include <iostream>
#include <fstream>
#include <string>
#include "students.h"

using namespace std;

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
