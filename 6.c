//program to implement a stack using a linked list 
#include <stdio.h>
#include <stdlib.h>

// Define the structure for a stack node
struct Node {
    int data;
    struct Node* next;
};

// Function to push an element onto the stack
void push(struct Node** topRef, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = *topRef;
    *topRef = newNode;
    printf("Pushed %d onto the stack.\n", value);
}

// Function to pop an element from the stack
void pop(struct Node** topRef) {
    if (*topRef == NULL) {
        printf("Stack Underflow! Cannot pop.\n");
        return;
    }

    struct Node* temp = *topRef;
    printf("Popped %d from the stack.\n", temp->data);
    *topRef = temp->next;
    free(temp);
}

// Function to display the stack
void display(struct Node* top) {
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }

    printf("Stack elements: ");
    while (top != NULL) {
        printf("%d ", top->data);
        top = top->next;
    }
    printf("\n");
}

// Main function
int main() {
    struct Node* top = NULL;

    // Perform stack operations
    push(&top, 10);
    push(&top, 20);
    push(&top, 30);
    display(top);

    pop(&top);
    display(top);

    push(&top, 40);
    display(top);

    return 0;
}
