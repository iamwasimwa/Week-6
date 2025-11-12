//program to push and pop elements and display the stack after each operation 
#include <stdio.h>
#define SIZE 5

int stack[SIZE];
int top = -1;

// Function to display the stack
void display() {
    if (top == -1) {
        printf("Stack is empty.\n");
    } else {
        printf("Stack (top to bottom): ");
        for (int i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

// Function to push an element onto the stack
void push(int value) {
    if (top == SIZE - 1) {
        printf("Stack Overflow! Cannot push %d\n", value);
    } else {
        stack[++top] = value;
        printf("Pushed %d onto the stack.\n", value);
        display();
    }
}

// Function to pop an element from the stack
void pop() {
    if (top == -1) {
        printf("Stack Underflow! Cannot pop.\n");
    } else {
        printf("Popped %d from the stack.\n", stack[top--]);
        display();
    }
}

// Main function
int main() {
    // Push operations
    push(10);
    push(20);
    push(30);

    // Pop operation
    pop();

    // More push operations
    push(40);
    push(50);
    push(60); // This will trigger overflow

    // Pop operations
    pop();
    pop();
    pop();
    pop();
    pop(); // This will trigger underflow

    return 0;
}
