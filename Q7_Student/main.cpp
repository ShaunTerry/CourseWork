
#include <iostream>
#include <cstring>
#include "student.h"
#include "postgradstd.h"

using namespace std;


int main()
{
    cout << "Sudent: \n";
    Student student("Mary Mbeli", "12345678", "Po Box 16, Pretoria, 0818", "BSc");
    student.calcFee();
    student.display_info();
    cout << "Registration fee: R"<< student.getFee() << endl;

    cout << "\nPostgrad Student:\n";
    PostgradStd student2("Mary Mbeli", "12345678", "Po Box 16, Pretoria, 0818", "BSc", "How to get a PhD");
    student2.calcFee();
    student2.display_info();


    return 0;
}

