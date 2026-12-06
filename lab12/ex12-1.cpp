
#include <iostream>
using namespace std;

int* findMin(int* arr, int N) {
    int* minPtr = arr;

    for (int* p = arr + 1; p < arr + N; p++) {
        if (*p < *minPtr) {
            minPtr = p;
        }
    }

    return minPtr;
}

int* findMax(int* arr, int N) {
    int* maxPtr = arr;

    for (int* p = arr + 1; p < arr + N; p++) {
        if (*p > *maxPtr) {
            maxPtr = p;
        }
    }

    return maxPtr;
}

int main() {
    int N;
    cin >> N;

    int arr[100];

    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    int* minPtr = findMin(arr, N);
    int* maxPtr = findMax(arr, N);

    cout << "Minimum: " << *minPtr
         << " at index " << minPtr - arr << endl;

    cout << "Maximum: " << *maxPtr
         << " at index " << maxPtr - arr << endl;

    return 0;
}
