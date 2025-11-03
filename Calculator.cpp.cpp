/*
 * Calculator.cpp
 * Date: November 7, 2025
 * Author: Lou Carron
 */

#include <iostream>  // Needed for input/output
using namespace std;

int main() { // ✅ Changed 'void main()' to 'int main()' — standard in C++

    // Variables for operands and operator
    double op1, op2;        // ✅ Changed to double so it supports decimals
    char operation;
    char answer = 'Y';      // ✅ Added single quotes, fixed syntax (should be a char, not string)

    // ✅ Corrected while loop condition — need '==' and both upper/lowercase Y accepted
    while (answer == 'Y' || answer == 'y') {
        cout << "Enter expression (example: 2 + 2): " << endl;

        // ✅ Corrected input order: first operand, operator, second operand
        cin >> op1 >> operation >> op2;

        // ✅ Fixed logic — use if/else if, corrected misplaced >> and wrong operators
        if (operation == '+') {
            cout << op1 << " + " << op2 << " = " << op1 + op2 << endl;
        }
        else if (operation == '-') {
            cout << op1 << " - " << op2 << " = " << op1 - op2 << endl;
        }
        else if (operation == '*') {
            cout << op1 << " * " << op2 << " = " << op1 * op2 << endl;
        }
        else if (operation == '/') {
            // ✅ Added division-by-zero check to prevent runtime error
            if (op2 != 0)
                cout << op1 << " / " << op2 << " = " << op1 / op2 << endl;
            else
                cout << "Error: Division by zero is not allowed." << endl;
        }
        else {
            cout << "Invalid operator entered." << endl;
        }

        // ✅ Ask user whether they want to continue
        cout << "Do you wish to evaluate another expression? (Y/N): " << endl;
        cin >> answer;
    }

    // ✅ Added final termination message per instructions
    cout << "Program Finished." << endl;
    return 0;
}
