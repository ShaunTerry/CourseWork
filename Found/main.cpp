#include <iostream>
#include <vector>

using namespace std;

//template
template <typename SearchVecVal>
bool found(vector<SearchVecVal>& v, SearchVecVal val) {
    int low = 0;
    int high = v.size() - 1;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (v[mid] == val) {
            return true; // Element found
        } else if (v[mid] < val) {
            low = mid + 1; // Search right half
        } else {
            high = mid - 1; // Search left half
        }
    }

    return false; // Value not found
}

int main() {
    vector<int> v{1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    int val = 8;

    if (found(v, val)) {
        cout << "Integer value " << val << " found in the vector." << endl;
    } else {
        cout << "Interger value " << val << " not found in the vector." << endl;
    }

    vector<double> doubleVector{1.1, 2.2, 3.3, 4.4, 5.5};
    double doubleVal = 3.3;

    if (found(doubleVector, doubleVal)) {
        cout << "Double value " << doubleVal << " found in the vector." << endl;
    } else {
        cout << "Double value " << doubleVal << " not found in the vector." << endl;
    }

    vector<char> charVector{'A','B','C','D','E','F'};
    char charVal = 'C';

    if (found(charVector, charVal)) {
        cout << "Character \'" << charVal << "\' found in the vector." << endl;
    } else {
        cout << "Character \'" << charVal << "\' not found in the vector." << endl;
    }


    return 0;
}
