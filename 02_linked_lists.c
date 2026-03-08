#include <stdio.h>
#include <stdlib.h>

struct Node { // Define structure for a linked list node
    int data; // Integer field to store the node's data
    struct Node* next; // Pointer to the next node in the list
};

void printList(struct Node* head) { // Function to print all elements in the list
    struct Node* current = head; // Start from the head of the list
    printf("Linked List: "); // Print header
    while (current != NULL) { // Loop until end of list (NULL)
        printf("%d -> ", current->data); // Print current node's data with arrow
        current = current->next; // Move to the next node
    }
    printf("NULL\n"); // Print NULL to indicate end of list
}

int main() {
    struct Node* head = NULL; // Initialize head pointer to NULL (empty list)
    struct Node* second = NULL; // Initialize second node pointer to NULL
    struct Node* third = NULL; // Initialize third node pointer to NULL
    struct Node* fourth = NULL; // Initialize fourth node pointer to NULL

    head = (struct Node*)malloc(sizeof(struct Node)); // Allocate memory for head node
    second = (struct Node*)malloc(sizeof(struct Node)); // Allocate memory for second node
    third = (struct Node*)malloc(sizeof(struct Node)); // Allocate memory for third node
    fourth = (struct Node*)malloc(sizeof(struct Node)); // Allocate memory for fourth node

    head->data = 10; // Assign value 10 to head node
    head->next = second; // Link head to second node

    second->data = 20; // Assign value 20 to second node
    second->next = third; // Link second to third node

    third->data = 30; // Assign value 30 to third node
    third->next = fourth; // Link third to fourth node

    fourth->data = 40; // Assign value 40 to fourth node
    fourth->next = NULL; // Link fourth to NULL (end of list)

    printList(head); // Call function to print the entire list

    struct Node* current = head; // Start from head for traversal
    int sum = 0; // Initialize sum to zero
    while (current != NULL) { // Loop through all nodes
        sum += current->data; // Add current node's data to sum
        current = current->next; // Move to next node
    }
    printf("Sum of all nodes: %d\n", sum); // Print total sum

    free(head); // Free memory allocated for head node
    free(second); // Free memory allocated for second node
    free(third); // Free memory allocated for third node
    free(fourth); // Free memory allocated for fourth node

    return 0; // Return 0 to indicate successful execution
}
