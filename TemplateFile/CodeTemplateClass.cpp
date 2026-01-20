#include <iostream>
#include <string>

using namespace std;

class MyClass {
public:
    MyClass() : intVariable(0), doubleVariable(0.0), charVariable('\0'), stringVariable("") {}

    void setIntVariable(int value) { intVariable = value; }
    void setDoubleVariable(double value) { doubleVariable = value; }
    void setCharVariable(char value) { charVariable = value; }
    void setStringVariable(string value) { stringVariable = value; }

    int getIntVariable() const { return intVariable; }
    double getDoubleVariable() const { return doubleVariable; }
    char getCharVariable() const { return charVariable; }
    string getStringVariable() const { return stringVariable; }

private:
    int intVariable;
    double doubleVariable;
    char charVariable;
    string stringVariable;
};

// External functions that interact with MyClass
void incrementInt(MyClass& object) {
    object.setIntVariable(object.getIntVariable() + 1 );
}

void concatenateString(MyClass& object, const string& additionalText) {
    object.setStringVariable(object.getStringVariable() + additionalText);
}


int main() {
    MyClass myObject;

    // Set values
    myObject.setIntVariable(5);
    myObject.setDoubleVariable(3.14);
    myObject.setCharVariable('A');
    myObject.setStringVariable("Hello");

    // Get and print values
    cout << "Int: " << myObject.getIntVariable() << endl;
    cout << "Double: " << myObject.getDoubleVariable() << endl;
    cout << "Char: " << myObject.getCharVariable() << endl;
    cout << "String: " << myObject.getStringVariable() << endl;
    cout << "\n";
    cout << "Increment int and concatenate string: \n";

     // Call external functions
    incrementInt(myObject);
    concatenateString(myObject, ", World!");

    // Print updated values
    cout << "Int: " << myObject.getIntVariable() << endl;
    cout << "String: " << myObject.getStringVariable() << endl;

    return 0;
}

