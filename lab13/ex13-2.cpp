// File: ex13-2.cpp
// Exercise 13-2: Expensive Books
#include <iostream>
#include <iomanip>
using namespace std;

struct Book
{
    char title[30];
    int price;
};

int main()
{
    int n;
    cin >> n;

    Book *books = new Book[n];

    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> books[i].title >> books[i].price;
        sum += books[i].price;
    }

    double average = static_cast<double>(sum) / n;
    cout << fixed << setprecision(1) << average << endl;

    for (int i = 0; i < n; i++)
    {
        if (books[i].price * n > sum)
        {
            cout << books[i].title << endl;
        }
    }

    delete[] books;
    return 0;
}
