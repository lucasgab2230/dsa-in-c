#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100 // Define maximum stack size

int stack[MAX_SIZE]; // Declare array to hold stack elements
int top = -1; // Initialize top to -1 (empty stack indicator)

void push(int value) { // Function to add element to top of stack
    if (top >= MAX_SIZE - 1) { // Check if stack is full (overflow)
        printf("Stack Overflow!\n"); // Print overflow error message
        return; // Exit function without pushing
    }
    top++; // Increment top index
    stack[top] = value; // Store value at new top position
    printf("Pushed: %d\n", value); // Confirm push operation
}

int pop() { // Function to remove and return top element
    if (top < 0) { // Check if stack is empty (underflow)
        printf("Stack Underflow!\n"); // Print underflow error message
        return -1; // Return -1 to indicate error
    }
    int value = stack[top]; // Store top element's value
    top--; // Decrement top index
    printf("Popped: %d\n", value); // Confirm pop operation
    return value; // Return the popped value
}

int peek() { // Function to view top element without removing
    if (top < 0) { // Check if stack is empty
        printf("Stack is empty!\n"); // Print empty stack message
        return -1; // Return -1 to indicate empty
    }
    return stack[top]; // Return top element without removing
}

void display() { // Function to display all elements in stack
    if (top < 0) { // Check if stack is empty
        printf("Stack is empty!\n"); // Print empty stack message
        return; // Exit function
    }
    printf("Stack elements (top to bottom): "); // Print header
    for (int i = top; i >= 0; i--) { // Loop from top to bottom
        printf("%d ", stack[i]); // Print each element
    }
    printf("\n"); // Print newline
}

int main() {
    push(10); // Push value 10 onto stack
    push(20); // Push value 20 onto stack
    push(30); // Push value 30 onto stack

    display(); // Display all stack elements

    printf("Top element: %d\n", peek()); // View top element

    pop(); // Remove top element
    pop(); // Remove next top element

    display(); // Display remaining elements

    push(40); // Push value 40 onto stack
    push(50); // Push value 50 onto stack

    display(); // Display all stack elements

    return 0; // Return 0 to indicate successful execution
}
