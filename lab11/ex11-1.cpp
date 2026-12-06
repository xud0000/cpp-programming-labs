//EXERCISE 11-1 : SCORE TABLE
#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    ifstream fin("scores.txt");
    if (!fin) {
        cerr << "Cannot open scores.txt" << endl;
        return 1;
    }

    string line;
    while (getline(fin, line)) {
        string name;
        int score, count = 0, sum = 0;
        stringstream ss(line);

        ss >> name;
        while (ss >> score) {
            sum += score;
            count++;
        }

        if (count > 0) {
            cout << name << " " << count << " "
                 << fixed << setprecision(1)
                 << static_cast<double>(sum) / count << endl;
        }
    }

    fin.close();
    return 0;
}
