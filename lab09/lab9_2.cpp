#include <iostream>
#include <string>
using namespace std;

int main() {
    string expr;
    cin >> expr;

    int pos = expr.find_first_of("+-*/");

    int a = stoi(expr.substr(0, pos));
    int b = stoi(expr.substr(pos + 1));

    char op = expr[pos];

    if (op == '+') {
        cout << a + b << endl;
    }
    else if (op == '-') {
        cout << a - b << endl;
    }
    else if (op == '*') {
        cout << a * b << endl;
    }
    else if (op == '/') {
        cout << a / b << endl;
    }

    return 0;
}
