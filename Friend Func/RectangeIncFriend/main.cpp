#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    Student(string studentName, int studentAge);
    friend void displayStudent(const Student& student);
};

Student::Student(string studentName, int studentAge) {
    name = studentName;
    age = studentAge;
}

void displayStudent(const Student& student) {
    cout << "Name: " << student.name << endl;
    cout << "Age: " << student.age << endl;
}

int main() {
    Student student("John", 20);
    displayStudent(student);
    return 0;
}
