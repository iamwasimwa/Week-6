//program to evaluate a prefix expression 
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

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

// Evaluate prefix expression
int evaluatePrefix(char* expr) {
    int len = strlen(expr);

    for (int i = len - 1; i >= 0; i--) {
        char ch = expr[i];

        if (isdigit(ch)) {
            push(ch - '0');  // Convert char to int
        } else {
            int val1 = pop();
            int val2 = pop();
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
    char prefix[SIZE];

    printf("Enter a prefix expression (e.g., +23*5): ");
    scanf("%s", prefix);

    int result = evaluatePrefix(prefix);
    printf("Result of prefix evaluation: %d\n", result);

    return 0;
}
