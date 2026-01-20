#include <iostream>

using namespace std;

//loop
/*
int iterativeSum(int n){
    int sum = 0;
    for (int i = 1; i <= n; i++){
        sum += i;
    }
    return sum;
}
*/
    //recursion
int recursiveSum(int n){
        if(n == 1)
            return 1;
        else
            return n + recursiveSum(n-1);
    }



int main()
{
    int num;
    cout << "Enter a positve integer: ";
    cin >> num;

//    int result = iterativeSum(num);
    int result = recursiveSum(num);

    cout << "Sum of integers from 1 to " << num << " is " << result << endl;
    cout << endl;




    return 0;
}
