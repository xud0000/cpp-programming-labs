#include <iostream>
#include <string>
using namespace std;

int main() {
    string word;
    int maxLength = 0;

    for (int i = 0; i < 10; i++) {
        cin >> word;
        if (word.length() > maxLength) {
            maxLength = word.length();
        }
    }

    cout << maxLength << endl;

    return 0;
}
