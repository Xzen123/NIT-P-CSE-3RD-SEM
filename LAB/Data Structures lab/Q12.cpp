#include <iostream>
#include <stack>
#include <cctype>
#include <cmath>
using namespace std;

// Function to perform arithmetic operations
int performOperation(int operand1, int operand2, char op) {
    switch(op) {
        case '+': return operand1 + operand2;
        case '-': return operand1 - operand2;
        case '*': return operand1 * operand2;
        case '/': return operand1 / operand2;
        case '^': return pow(operand1, operand2);  // Exponentiation
        default: return 0;
    }
}

// Function to evaluate the postfix expression
int evaluatePostfix(string postfix) {
    stack<int> st;

    for (int i = 0; i < postfix.length(); i++) {
        char c = postfix[i];

        // If the character is a digit (operand), push it onto the stack
        if (isdigit(c)) {
            st.push(c - '0');  // Convert char to int
        }
        // If the character is an operator, pop two operands and apply the operator
        else if (c == '+' || c == '-' || c == '*' || c == '/' || c == '^') {
            int operand2 = st.top();
            st.pop();
            int operand1 = st.top();
            st.pop();
            int result = performOperation(operand1, operand2, c);
            st.push(result);
        }
    }

    // The final result will be the only element in the stack
    return st.top();
}

int main() {
    string postfix;
    cout << "Enter a postfix expression: ";
    cin >> postfix;

    int result = evaluatePostfix(postfix);
    cout << "The result of the postfix expression is: " << result << endl;

    return 0;
}