#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100 // Define maximum queue size

int queue[MAX_SIZE]; // Declare array to hold queue elements
int front = -1; // Initialize front index to -1 (empty queue)
int rear = -1; // Initialize rear index to -1 (empty queue)

void enqueue(int value) { // Function to add element at rear of queue
    if (rear >= MAX_SIZE - 1) { // Check if queue is full (overflow)
        printf("Queue Overflow!\n"); // Print overflow error message
        return; // Exit function without enqueuing
    }
    if (front == -1) { // Check if queue is empty
        front = 0; // Set front to 0 for first element
    }
    rear++; // Increment rear index
    queue[rear] = value; // Store value at rear position
    printf("Enqueued: %d\n", value); // Confirm enqueue operation
}

int dequeue() { // Function to remove and return front element
    if (front == -1 || front > rear) { // Check if queue is empty (underflow)
        printf("Queue Underflow!\n"); // Print underflow error message
        return -1; // Return -1 to indicate error
    }
    int value = queue[front]; // Store front element's value
    front++; // Increment front index
    printf("Dequeued: %d\n", value); // Confirm dequeue operation
    return value; // Return the dequeued value
}

int peek() { // Function to view front element without removing
    if (front == -1 || front > rear) { // Check if queue is empty
        printf("Queue is empty!\n"); // Print empty queue message
        return -1; // Return -1 to indicate empty
    }
    return queue[front]; // Return front element without removing
}

void display() { // Function to display all elements in queue
    if (front == -1 || front > rear) { // Check if queue is empty
        printf("Queue is empty!\n"); // Print empty queue message
        return; // Exit function
    }
    printf("Queue elements (front to rear): "); // Print header
    for (int i = front; i <= rear; i++) { // Loop from front to rear
        printf("%d ", queue[i]); // Print each element
    }
    printf("\n"); // Print newline
}

int main() {
    enqueue(10); // Enqueue value 10
    enqueue(20); // Enqueue value 20
    enqueue(30); // Enqueue value 30

    display(); // Display all queue elements

    printf("Front element: %d\n", peek()); // View front element

    dequeue(); // Remove front element
    dequeue(); // Remove next front element

    display(); // Display remaining elements

    enqueue(40); // Enqueue value 40
    enqueue(50); // Enqueue value 50

    display(); // Display all queue elements

    return 0; // Return 0 to indicate successful execution
}
