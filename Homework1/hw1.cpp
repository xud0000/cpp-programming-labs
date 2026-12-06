#include <iostream>
#include <string>
using namespace std;

int main() {
    const string firstPrizes[3] = {
        "54348835", "44991397", "06595111"
    };
    const string prizeNames[6] = {
        "First Prize", "Second Prize", "Third Prize",
        "Fourth Prize", "Fifth Prize", "Sixth Prize"
    };
    const int prizeAmounts[6] = {
        200000, 40000, 10000, 4000, 1000, 200
    };

    string invoice;
    int total = 0;

    while (cin >> invoice && invoice != "END") {
        string number = invoice.substr(3);
        string result = "No Prize";
        int amount = 0;

        if (number == "89996565") {
            result = "Special Prize";
            amount = 10000000;
        } else if (number == "91098182") {
            result = "Grand Prize";
            amount = 2000000;
        } else {
            bool found = false;

            for (int digits = 8; digits >= 3 && !found; --digits) {
                for (int i = 0; i < 3; ++i) {
                    if (number.substr(8 - digits) ==
                        firstPrizes[i].substr(8 - digits)) {
                        int level = 8 - digits;
                        result = prizeNames[level];
                        amount = prizeAmounts[level];
                        found = true;
                        break;
                    }
                }
            }
        }

        total += amount;
        cout << invoice << ": " << result << '\n';
    }

    cout << "Total Prize: " << total << '\n';
    return 0;
}
