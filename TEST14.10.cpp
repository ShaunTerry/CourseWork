#include <iostream>
     using namespace std;
     int main ()
     {
      int array[] = {0, 2, 4, 6, 7, 5, 3};
         int n, result = 0;
         for (n = 0; n < 7; n++)
  {
           result += array[n];
         }
         cout << result;
         return 0;
     }
