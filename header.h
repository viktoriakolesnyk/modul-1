#pragma once
#include <list>
#include <vector>
#include <map>
#include <string>
#include <fstream>
#include <sstream>
#include <stdexcept>

using namespace std;

class StudentProcessor {
public:
    void readTSV(string filename);
    string generateJsonReport();

private:
    map<int, vector<int>> student_data;
};