#include <string>
#include <iostream>

int main() {
using namespace std;

const int THISYEAR = 2025;
string yourName, favFood, myPet, petName, myCellNum;
int birthYear;

cout << " What is your name? " << flush;
getline(cin, yourName);

cout << " What is your favourite food? " << flush;
getline(cin, favFood);

cout << " What kind of pet do you have? " << flush;
getline(cin, myPet);

cout << " What is your pet's name? " << flush;
getline(cin, petName);

cout << " What is your cell number? " << flush;
getline(cin, myCellNum);

cout << " What year were you born? " ;
cin >> birthYear;


cout << "\nSo, I learnt that your name is " << yourName
<< " \nand you are approximately "
<< (THISYEAR - birthYear)
<< " years old. "
<< " \nPeople can contact you on "
<< myCellNum << flush;
cout << ".\nYou have a " << myPet << " named "
<< petName << ".\nAnd, your favourite food is "
<< favFood
<< endl;
}
