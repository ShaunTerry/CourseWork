#include <iostream>

using namespace std;


void count (int counter){
        if (counter == (-1)){
            return;
        }
        else {
            cout << counter << "\n";
            return count(--counter);
        }

}

int main()
{
    int i = 3;
    count(i);

    return 0;
}
