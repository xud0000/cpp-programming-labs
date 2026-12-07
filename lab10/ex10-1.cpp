//題目上的第一個測試資料好像錯了 Non-empty Lines: 5

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(int argc, char *argv[]) {
    string filename = "ex10-1-1.txt";
    if (argc > 1) {
        filename = argv[1];
    }

    fstream fin(filename, ios::in);
    if (fin.fail()) {
        cout << "Cannot open the file " << filename << endl;
        return 1;
    }

    string line;
    int totalLines = 0;
    int nonEmptyLines = 0;
    int longestLength = 0;

    while (getline(fin, line)) {
        totalLines++;

        if (line != "") {
            nonEmptyLines++;
        }

        int length = line.length();
        if (length > longestLength) {
            longestLength = length;
        }
    }

    fin.close();

    cout << "Total Lines: " << totalLines << endl;
    cout << "Non-empty Lines: " << nonEmptyLines << endl;
    cout << "Longest Line Length: " << longestLength << endl;

    return 0;
}
