// File: ex13-1.cpp
// Exercise 13-1: Reverse and Sum
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int *arr = new int[n];

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int sum = 0;
    for (int i = n - 1; i >= 0; i--)
    {
        cout << arr[i];
        if (i > 0)
        {
            cout << " ";
        }
        sum += arr[i];
    }
    cout << endl;
    cout << sum << endl;

    delete[] arr;
    return 0;
}
