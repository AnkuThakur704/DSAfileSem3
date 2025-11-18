#include <iostream>
#include <stack>
#include <string>
#include <cctype>
using namespace std;

int applyOperation(int a, int b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return a / b;
        case '%': return a % b;
        default: return 0;
    }
}

int evaluatePostfix(string exp) {
    stack<int> st;
    for (char c : exp) {
        if (c == ' ') continue;
        if (isdigit(c)) {
            st.push(c - '0');
        } else {
            int val2 = st.top(); st.pop();
            int val1 = st.top(); st.pop();
            int result = applyOperation(val1, val2, c);
            st.push(result);
        }
    }
    return st.top();
}

int main() {
    string exp;
    cout << "Enter postfix expression (single-digit operands only): ";
    getline(cin, exp);
    cout << "Result = " << evaluatePostfix(exp) << endl;
    return 0;
}
