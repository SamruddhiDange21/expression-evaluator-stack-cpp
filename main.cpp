#include <iostream>
#include <stack>
#include <string>
using namespace std;

// Function to find precedence of operators
int precedence(char op) {
    if(op == '+' || op == '-') return 1;
    if(op == '*' || op == '/') return 2;
    return 0;
}

// Function to check if character is an operator
bool isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/');
}

// Function to convert infix to postfix
string infixToPostfix(string infix) {
    stack<char> s;
    string postfix = "";

    for(char c : infix) {
        if (c == ' ') continue;  // ignore spaces

        if(isalnum(c))           // if operand
            postfix = postfix + c;
        else if(c == '(')        // if '('
            s.push(c);
        else if(c == ')') {      // if ')'
            while(!s.empty() && s.top() != '(') {
                postfix = postfix + s.top();
                s.pop();
            }
            if(!s.empty()) s.pop();
        }
        else if(isOperator(c)) { // if operator
            while(!s.empty() && precedence(s.top()) >= precedence(c)) {
                postfix = postfix + s.top();
                s.pop();
            }
            s.push(c);
        }
    }

    while(!s.empty()) {          // pop remaining operators
        postfix = postfix +s.top();
        s.pop();
    }

    return postfix;
}

// Function to perform calculation
int solve(int a, int b, char op) {
    if(op == '+') return a + b;
    else if(op == '-') return a - b;
    else if(op == '*') return a * b;
    else if(op == '/') return a / b;
    return 0;
}

// Function to evaluate postfix expression
int evaluatePostfix(string post) {
    stack<int> s;

    for(int i = 0; i < post.length(); i++) {

        if(post[i] == ' ')
            continue;

        if(isdigit(post[i])) {

            int num = 0;

            while(i < post.length() && isdigit(post[i])) {
                num = num * 10 + (post[i] - '0');
                i++;
            }

            i--;
            s.push(num);
        }

        else if(isOperator(post[i])) {

            int val2 = s.top(); s.pop();
            int val1 = s.top(); s.pop();

            s.push(solve(val1, val2, post[i]));
        }
    }

    return s.top();
}

int main() {
    int choice;
    string expr;

    do {
        cout << "\n------ MENU ------\n";
        cout << "1. Convert Infix to Postfix\n";
        cout << "2. Evaluate Postfix Expression\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch(choice) {
            case 1:
                cout << "Enter infix expression: ";
                getline(cin, expr);
                cout << "Postfix Expression: " << infixToPostfix(expr) << endl;
                break;

            case 2:
                cout << "Enter postfix expression: ";
                getline(cin, expr);
                cout << "Result: " << evaluatePostfix(expr) << endl;
                break;

            case 3:
                cout << "EXITED\n";
                break;

            default:
                cout << "Invalid choice. Try again!\n";
        }

    } while(choice != 3);

    return 0;
}
