#include <iostream>
#include "header.h"

using namespace std;

int main() {
    StudentProcessor processor;

    try {
        processor.readTSV("grades1.tsv");
        processor.readTSV("grades2.tsv");

        cout << "Final Report (JSON):" << endl;
        cout << processor.generateJsonReport() << endl;
    }
    catch (const exception& e) {
        cout << "Error occurred: " << e.what() << endl;
        return 1;
    }

    return 0;
}