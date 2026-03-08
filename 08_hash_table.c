#include <stdio.h>
#include <stdlib.h>

struct HashItem { // Define structure for hash table item
    int key; // Key field
    int value; // Value field
};

#define SIZE 10 // Define hash table size

struct HashItem* hashTable[SIZE]; // Declare array of pointers for hash table

int hashFunction(int key) { // Function to compute hash index
    return key % SIZE; // Return key modulo table size
}

void insert(int key, int value) { // Function to insert key-value pair
    int index = hashFunction(key); // Calculate hash index
    int originalIndex = index; // Store original index
    while (hashTable[index] != NULL) { // Linear probing for collision handling
        index = (index + 1) % SIZE; // Move to next index
        if (index == originalIndex) { // Check if table is full
            printf("Hash table is full!\n"); // Print full message
            return; // Exit function
        }
    }
    hashTable[index] = (struct HashItem*)malloc(sizeof(struct HashItem)); // Allocate memory
    hashTable[index]->key = key; // Set key
    hashTable[index]->value = value; // Set value
    printf("Inserted: key=%d, value=%d at index %d\n", key, value, index); // Confirm insertion
}

int search(int key) { // Function to search for a key
    int index = hashFunction(key); // Calculate hash index
    int originalIndex = index; // Store original index
    while (hashTable[index] != NULL) { // Search through used slots
        if (hashTable[index]->key == key) { // Check if key matches
            return hashTable[index]->value; // Return value if found
        }
        index = (index + 1) % SIZE; // Move to next index
        if (index == originalIndex) { // Completed full circle
            break; // Exit loop
        }
    }
    return -1; // Return -1 if not found
}

void display() { // Function to display hash table
    printf("\nHash Table:\n"); // Print header
    for (int i = 0; i < SIZE; i++) { // Loop through all indices
        if (hashTable[i] != NULL) { // Check if slot is occupied
            printf("Index %d: key=%d, value=%d\n", i, hashTable[i]->key, hashTable[i]->value); // Print item
        } else {
            printf("Index %d: empty\n", i); // Print empty slot
        }
    }
}

int main() {
    for (int i = 0; i < SIZE; i++) { // Initialize hash table
        hashTable[i] = NULL; // Set all slots to NULL
    }

    insert(1, 10); // Insert key 1, value 10
    insert(11, 20); // Insert key 11 (collision with key 1)
    insert(21, 30); // Insert key 21 (collision with keys 1 and 11)
    insert(5, 50); // Insert key 5, value 50
    insert(15, 60); // Insert key 15 (collision with key 5)

    display(); // Display hash table

    int key = 11; // Key to search
    int result = search(key); // Search for key
    if (result != -1) { // Check if found
        printf("\nKey %d found with value: %d\n", key, result); // Print result
    } else {
        printf("\nKey %d not found\n", key); // Print not found
    }

    key = 100; // Key not in table
    result = search(key); // Search for key
    if (result != -1) { // Check if found
        printf("Key %d found with value: %d\n", key, result); // Print result
    } else {
        printf("Key %d not found\n", key); // Print not found
    }

    for (int i = 0; i < SIZE; i++) { // Free allocated memory
        if (hashTable[i] != NULL) { // Check if slot is occupied
            free(hashTable[i]); // Free memory
        }
    }

    return 0; // Return 0 to indicate successful execution
}
