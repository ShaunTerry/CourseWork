#include <iostream>

using namespace std;

class Marks {
public:
    Marks();
    Marks(string name, string number, int asg1, int asg2,
          int asg3, double test);
          double calcMark() const;
private:
    string stdName;
    string stdNumber;
    int assignments[3];
    double testMark;
};

Marks::Marks(){
    name = "";
    number = "";
    asg1 = 0;
    asg2 = 0;
    asg3 = 0;
    test = 0;
};

Marks::Marks(string name, string number, int asg1, int asg2,
          int asg3, double test){
    stdName = name;
    stdNumber = number;
    assignment[3]{asg1, asg2, asg3};
    testMark = test;

double Mark::calMark() const{

}



int main()
{
    cout << "Hello world!" << endl;
    return 0;
}
