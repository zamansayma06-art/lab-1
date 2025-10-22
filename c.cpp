
#include <iostream>
using namespace std;

int main() {
    string input;
    cout << "Enter an expression (e.g., 2+3=5): ";
    cin >> input; // take input as a string

    cout << "Operators found:" << endl;

    for (int i = 0; i < input.length(); i++) {
        char ch = input[i];
        // check if character is one of the arithmetic operators
        if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%' || ch == '=') {
            cout << "Operator: " << ch << endl;
        }
    }

    return 0;
}
