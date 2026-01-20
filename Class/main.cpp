#include <iostream>

using namespace std;

class Student {
    private: string name;
             int studentID;
			 int year;
   		     double average;
    public:
    Student() {
      name = "";
      studentID = 0;
      year = 0;
      average = 0.0;
    }

    Student(string n, int i, int y, double a) {
      name = n;
      studentID = i;
      year = y;
      average = a;
    }

    //mutaters (getters)
    void setName(string n) {
       name = n;
    }

    void setStudentID(int i) {
       studentID = i;
    }

    void setYear(int y) {
       year = y;
    }

    void setAverage(double a) {
       average = a;
    }

    //accessors (getters)
    string getName() {
        return name;
    }

    int getYear() {
        return year;
    }

    int getStudentID() {
        return studentID;
    }

    double getAverage() {
        return average;
    }

    };


int main()
{  Student studObj1;
//    cout << studObj1.name << endl;
    cout <<"The default student object has the following values:\n";
    cout <<studObj1.getName() <<" " <<studObj1.getStudentID()<<" "<<studObj1.getYear() <<" "<<studObj1.getAverage()  << endl;
    Student studObj2 = Student("MyName", 2, 2024, 34.52);
    cout <<"The second student object has the following values:\n";
    cout <<studObj2.getName() <<" " <<studObj2.getStudentID()<<" "<<studObj2.getYear() <<" "<<studObj2.getAverage()  << endl;
    return 0;
}

