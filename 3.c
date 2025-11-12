
//program to evaluate a postfix expression 
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#define SIZE 100

int stack[SIZE];
int top = -1;

// Push an element onto the stack
void push(int value) {
    stack[++top] = value;
}

// Pop an element from the stack
int pop() {
    return stack[top--];
}

// Evaluate postfix expression
int evaluatePostfix(char* expr) {
    int i = 0;
    char ch;

    while ((ch = expr[i++]) != '\0') {
        if (isdigit(ch)) {
            push(ch - '0');  // Convert char to int
        } else {
            int val2 = pop();
            int val1 = pop();
            switch (ch) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
                default:
                    printf("Invalid operator: %c\n", ch);
                    exit(1);
            }
        }
    }

    return pop();  // Final result
}

// Main function
int main() {
    char postfix[SIZE];

    printf("Enter a postfix expression (e.g., 23+5*): ");
    scanf("%s", postfix);

    int result = evaluatePostfix(postfix);
    printf("Result of postfix evaluation: %d\n", result);

    return 0;
}

