#include <iostream>

using namespace std;
struct StudentStruct  //define a Student struct, ie creating a data type
{
    int studentID;
    string name;
    int year;
    double average;
};

void getData (StudentStruct &stud) //making a function called getData, variable with pointer to &stud, to add information
{
    cout <<"Enter the studentID\n";
    cin >>stud.studentID;
     cout <<"Enter the student name\n";
    cin >>stud.name;
     cout <<"Enter the year\n";
    cin >>stud.year;
     cout <<"Enter the student average\n";
    cin >>stud.average;
}
int main()
{   StudentStruct student1, student2; //creating variables called student1 and student2 fo type StudentStruct.
    getData(student1);
    cout <<student1.name <<" with id of : " <<student1.studentID <<" registered in " <<student1.year <<" has an average of " <<student1.average << endl;
    getData(student2);
    cout <<student2.name <<" with id of : " <<student2.studentID <<" registered in " <<student2.year <<" has an average of " <<student2.average << endl;
    return 0;
}

