
//program to convert infix into prefix (a+b-->+ab)
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define SIZE 100

char stack[SIZE];
int top = -1;

// Stack operations
void push(char ch) {
    stack[++top] = ch;
}

char pop() {
    return stack[top--];
}

char peek() {
    return stack[top];
}

int isEmpty() {
    return top == -1;
}

// Check if character is operator
int isOperator(char ch) {
    return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^';
}

// Operator precedence
int precedence(char op) {
    switch (op) {
        case '^': return 3;
        case '*':
        case '/': return 2;
        case '+':
        case '-': return 1;
        default: return 0;
    }
}

// Reverse a string
void reverse(char* str) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
}

// Swap parentheses
void swapParentheses(char* expr) {
    for (int i = 0; expr[i]; i++) {
        if (expr[i] == '(')
            expr[i] = ')';
        else if (expr[i] == ')')
            expr[i] = '(';
    }
}

// Convert infix to prefix
void infixToPrefix(char* infix, char* prefix) {
    char reversed[SIZE], postfix[SIZE];
    strcpy(reversed, infix);
    reverse(reversed);
    swapParentheses(reversed);

    // Convert reversed infix to postfix
    int i = 0, j = 0;
    char ch;
    while ((ch = reversed[i++]) != '\0') {
        if (isalnum(ch)) {
            postfix[j++] = ch;
        } else if (ch == '(') {
            push(ch);
        } else if (ch == ')') {
            while (!isEmpty() && peek() != '(') {
                postfix[j++] = pop();
            }
            pop(); // Remove '('
        } else if (isOperator(ch)) {
            while (!isEmpty() && precedence(peek()) >= precedence(ch)) {
                postfix[j++] = pop();
            }
            push(ch);
        }
    }

    while (!isEmpty()) {
        postfix[j++] = pop();
    }
    postfix[j] = '\0';

    // Reverse postfix to get prefix
    reverse(postfix);
    strcpy(prefix, postfix);
}

// Main function
int main() {
    char infix[SIZE], prefix[SIZE];

    printf("Enter an infix expression: ");
    scanf("%s", infix);

    infixToPrefix(infix, prefix);

    printf("Prefix expression: %s\n", prefix);

    return 0;
}

