#include "func.h"

using namespace std;

list<int> removeEvens(list<int> data) {
    for (int val : data) {
        if (val < 0) {
            throw domain_error("Negative number detected");
        }
    }

    auto it = data.begin();
    while (it != data.end()) {
        if (*it % 2 == 0) {
            it = data.erase(it);
        }
        else {
            ++it;
        }
    }
    return data;
}