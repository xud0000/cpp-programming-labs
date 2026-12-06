// EXERCISE 11-2 : NUMBER BASE REPORT
#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;

int main() {
    int numbers[9];
    int sum = 0;

    for (int i = 0; i < 9; i++) {
        cin >> numbers[i];
        sum += numbers[i];
    }

    sort(numbers, numbers + 9);

    cout << "Sum = " << dec << sum << endl;
    cout << "Median = " << showbase << hex << numbers[4] << endl;
    cout << "Range = " << oct << numbers[8] - numbers[0] << endl;

    return 0;
}
