#include <stdio.h>

#define MAX_SIZE 100

int main() {
    int arr[MAX_SIZE]; // Declare array with maximum capacity of 100 elements
    int size; // Variable to store the actual number of elements in the array
    int i; // Loop counter variable

    printf("Enter the size of the array: "); // Prompt user for array size
    scanf("%d", &size); // Read the size input from user

    printf("Enter %d elements:\n", size); // Prompt user for array elements
    for (i = 0; i < size; i++) { // Loop to read each element
        scanf("%d", &arr[i]); // Store each input value in the array
    }

    printf("\nArray elements:\n"); // Print header for array display
    for (i = 0; i < size; i++) { // Loop through all elements
        printf("%d ", arr[i]); // Print each element followed by a space
    }
    printf("\n"); // Print newline after displaying all elements

    int sum = 0; // Initialize sum variable to zero
    for (i = 0; i < size; i++) { // Loop through all elements
        sum += arr[i]; // Add each element to the sum
    }
    printf("Sum of elements: %d\n", sum); // Print the total sum

    int max = arr[0]; // Initialize max with first element
    int min = arr[0]; // Initialize min with first element
    for (i = 1; i < size; i++) { // Loop from second element onwards
        if (arr[i] > max) { // Check if current element is greater than max
            max = arr[i]; // Update max if current element is larger
        }
        if (arr[i] < min) { // Check if current element is less than min
            min = arr[i]; // Update min if current element is smaller
        }
    }
    printf("Maximum: %d\n", max); // Print the maximum value
    printf("Minimum: %d\n", min); // Print the minimum value

    return 0; // Return 0 to indicate successful execution
}
