#include "header.h"

using namespace std;

void StudentProcessor::readTSV(string filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        throw runtime_error("Could not open file: " + filename);
    }

    string line, headerLine;
    getline(file, headerLine);

    while (getline(file, line)) {
        if (line.empty()) continue;

        stringstream ss(line);
        string id_str, subject, grade_str;

        if (ss >> id_str >> subject >> grade_str) {
            try {
                int id = stoi(id_str);
                int grade = stoi(grade_str);

                if (grade < 0) {
                    throw domain_error("Negative grade for student: " + id_str);
                }

                student_data[id].push_back(grade);
            }
            catch (const invalid_argument&) {
                throw runtime_error("Invalid numeric data in file: " + filename);
            }
        }
        else {
            throw runtime_error("Invalid row format in: " + filename);
        }
    }
    file.close();
}

string StudentProcessor::generateJsonReport() {
    string json = "{\n";

    for (auto it = student_data.begin(); it != student_data.end(); ++it) {
        double sum = 0;
        for (int g : it->second) {
            sum += g;
        }

        double avg = it->second.empty() ? 0 : sum / it->second.size();

        json += "  \"" + to_string(it->first) + "\": " + to_string(avg);

        auto next_it = it;
        if (++next_it != student_data.end()) {
            json += ",";
        }
        json += "\n";
    }

    json += "}";
    return json;
}