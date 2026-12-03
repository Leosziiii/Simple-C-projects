#include <iostream>
using namespace std;
 
int main() {
    double num1, num2, result;
    char op, again;
 
    do {
        cout << "Enter first number: ";
        cin >> num1;
 
        cout << "Enter operator (+, -, *, /): ";
        cin >> op;
 
        cout << "Enter second number: ";
        cin >> num2;
 
        switch (op) {
            case '+':
                result = num1 + num2;
                cout << "Result: " << result << endl;
                break;
            case '-':
                result = num1 - num2;
                cout << "Result: " << result << endl;
                break;
            case '*':
                result = num1 * num2;
                cout << "Result: " << result << endl;
                break;
            case '/':
                if (num2 == 0) {
                    cout << "Error: cannot divide by zero." << endl;
                } else {
                    result = num1 / num2;
                    cout << "Result: " << result << endl;
                }
                break;
            default:
                cout << "Error: invalid operator." << endl;
        }
 
        cout << "Calculate again? (y/n): ";
        cin >> again;
        cout << endl;
 
    } while (again == 'y' || again == 'Y');
 
    return 0;
}