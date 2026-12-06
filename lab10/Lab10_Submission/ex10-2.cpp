#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <iomanip>
using namespace std;

int main(int argc, char *argv[]) {
    string filename = "ex10-2-1.csv";
    if (argc > 1) {
        filename = argv[1];
    }

    ifstream fin(filename);
    if (!fin) {
        cerr << "Cannot open the file " << filename << endl;
        return 1;
    }

    string gradeNames[] = {"A+", "A", "A-", "B+", "B", "B-",
                           "C+", "C", "C-", "D", "E", "X"};
    double gradePoints[] = {4.3, 4.0, 3.7, 3.3, 3.0, 2.7,
                            2.3, 2.0, 1.7, 1.0, 0.0, 0.0};

    string line;
    getline(fin, line);  // Skip the header row.

    int totalCredits = 0;
    double weightedPoints = 0.0;

    while (getline(fin, line)) {
        if (line.empty()) {
            continue;
        }

        stringstream ss(line);
        string courseName, grade;
        int credits;

        getline(ss, courseName, ',');
        getline(ss, grade, ',');
        ss >> credits;

        double point = 0.0;
        for (int i = 0; i < 12; i++) {
            if (grade == gradeNames[i]) {
                point = gradePoints[i];
                break;
            }
        }

        totalCredits += credits;
        weightedPoints += point * credits;
    }

    fin.close();

    double gpa = 0.0;
    if (totalCredits > 0) {
        gpa = weightedPoints / totalCredits;
    }

    cout << "Total Credits: " << totalCredits << endl;
    cout << "GPA: " << fixed << setprecision(2) << gpa << endl;
    return 0;
}
