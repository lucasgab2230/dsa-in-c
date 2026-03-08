#include <stdio.h>

void bubbleSort(int arr[], int n) { // Function to perform bubble sort
    int i, j, temp; // Declare loop counters and temp variable
    for (i = 0; i < n - 1; i++) { // Outer loop for passes
        for (j = 0; j < n - i - 1; j++) { // Inner loop for comparisons
            if (arr[j] > arr[j + 1]) { // Compare adjacent elements
                temp = arr[j]; // Store first element in temp
                arr[j] = arr[j + 1]; // Move second element to first position
                arr[j + 1] = temp; // Move temp to second position
            }
        }
    }
}

void selectionSort(int arr[], int n) { // Function to perform selection sort
    int i, j, minIdx, temp; // Declare variables
    for (i = 0; i < n - 1; i++) { // Loop through array
        minIdx = i; // Assume current index has minimum
        for (j = i + 1; j < n; j++) { // Loop through remaining elements
            if (arr[j] < arr[minIdx]) { // Check if element is smaller
                minIdx = j; // Update minimum index
            }
        }
        temp = arr[i]; // Store current element
        arr[i] = arr[minIdx]; // Swap with minimum element
        arr[minIdx] = temp; // Complete the swap
    }
}

void insertionSort(int arr[], int n) { // Function to perform insertion sort
    int i, key, j; // Declare variables
    for (i = 1; i < n; i++) { // Loop from second element
        key = arr[i]; // Store current element as key
        j = i - 1; // Start comparing with previous element
        while (j >= 0 && arr[j] > key) { // Shift elements greater than key
            arr[j + 1] = arr[j]; // Move element one position right
            j--; // Move to previous element
        }
        arr[j + 1] = key; // Insert key at correct position
    }
}

void printArray(int arr[], int size) { // Function to print array
    int i; // Declare loop counter
    for (i = 0; i < size; i++) { // Loop through array
        printf("%d ", arr[i]); // Print each element
    }
    printf("\n"); // Print newline
}

int main() {
    int arr1[] = {64, 34, 25, 12, 22, 11, 90}; // Initialize array for bubble sort
    int n1 = sizeof(arr1) / sizeof(arr1[0]); // Calculate array size

    printf("Original array: "); // Print header
    printArray(arr1, n1); // Print original array

    bubbleSort(arr1, n1); // Sort using bubble sort
    printf("Bubble sorted: "); // Print header
    printArray(arr1, n1); // Print sorted array

    int arr2[] = {64, 34, 25, 12, 22, 11, 90}; // Initialize array for selection sort
    int n2 = sizeof(arr2) / sizeof(arr2[0]); // Calculate array size

    selectionSort(arr2, n2); // Sort using selection sort
    printf("Selection sorted: "); // Print header
    printArray(arr2, n2); // Print sorted array

    int arr3[] = {64, 34, 25, 12, 22, 11, 90}; // Initialize array for insertion sort
    int n3 = sizeof(arr3) / sizeof(arr3[0]); // Calculate array size

    insertionSort(arr3, n3); // Sort using insertion sort
    printf("Insertion sorted: "); // Print header
    printArray(arr3, n3); // Print sorted array

    return 0; // Return 0 to indicate successful execution
}
