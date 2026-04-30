#include <iostream>
#include "func.h"

using namespace std;

int main() {
    try {
        list<int> numbers = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
        list<int> result = removeEvens(numbers);

        for (int n : result) {
            cout << n << " ";
        }
        cout << endl;

        list<int> errorList = { 1, 2, -3 };
        removeEvens(errorList);
    }
    catch (const domain_error& e) {
        cerr << "Caught exception: " << e.what() << endl;
    }
    return 0;
}