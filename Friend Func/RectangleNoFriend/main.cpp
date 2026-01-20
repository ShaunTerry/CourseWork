#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    void setName(string studentName);
    void setAge(int studentAge);
    string getName() const;
    int getAge() const;
};

void Student::setName(string studentName) {
    name = studentName;
}

void Student::setAge(int studentAge) {
    age = studentAge;
}

string Student::getName() const {
    return name;
}

int Student::getAge() const {
    return age;
}

int main() {
    Student student;
    student.setName("Alice");
    student.setAge(20);

    cout << "Name: " << student.getName() << endl;
    cout << "Age: " << student.getAge() << endl;

    return 0;
}
