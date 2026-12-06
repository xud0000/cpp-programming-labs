
#include <iostream>
using namespace std;

bool isPalindrome(int* arr, int N) {
    int* left = arr;
    int* right = arr + N - 1;

    while (left < right) {
        if (*left != *right) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int main() {
    int N;
    cin >> N;

    int arr[100];

    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    if (isPalindrome(arr, N)) {
        cout << "Palindrome" << endl;
    }
    else {
        cout << "Not Palindrome" << endl;
    }

    return 0;
}
