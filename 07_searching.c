#include <stdio.h>

int linearSearch(int arr[], int n, int target) { // Function for linear search
    int i; // Declare loop counter
    for (i = 0; i < n; i++) { // Loop through each element
        if (arr[i] == target) { // Check if current element matches target
            return i; // Return index if found
        }
    }
    return -1; // Return -1 if not found
}

int binarySearch(int arr[], int left, int right, int target) { // Function for binary search
    while (left <= right) { // Continue while search space exists
        int mid = left + (right - left) / 2; // Calculate middle index
        if (arr[mid] == target) { // Check if middle element is target
            return mid; // Return index if found
        }
        if (arr[mid] < target) { // Check if target is greater
            left = mid + 1; // Search right half
        } else { // Target is smaller
            right = mid - 1; // Search left half
        }
    }
    return -1; // Return -1 if not found
}

void printArray(int arr[], int size) { // Function to print array
    int i; // Declare loop counter
    for (i = 0; i < size; i++) { // Loop through array
        printf("%d ", arr[i]); // Print each element
    }
    printf("\n"); // Print newline
}

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60, 70}; // Initialize sorted array
    int n = sizeof(arr) / sizeof(arr[0]); // Calculate array size
    int target; // Variable to store search target
    int result; // Variable to store search result

    printf("Array: "); // Print header
    printArray(arr, n); // Print array

    target = 40; // Set target value
    printf("\nLinear search for %d:\n", target); // Print header
    result = linearSearch(arr, n, target); // Perform linear search
    if (result != -1) { // Check if element was found
        printf("Element found at index: %d\n", result); // Print found index
    } else {
        printf("Element not found\n"); // Print not found message
    }

    target = 60; // Set target value
    printf("\nBinary search for %d:\n", target); // Print header
    result = binarySearch(arr, 0, n - 1, target); // Perform binary search
    if (result != -1) { // Check if element was found
        printf("Element found at index: %d\n", result); // Print found index
    } else {
        printf("Element not found\n"); // Print not found message
    }

    target = 100; // Set target value (not in array)
    printf("\nLinear search for %d:\n", target); // Print header
    result = linearSearch(arr, n, target); // Perform linear search
    if (result != -1) { // Check if element was found
        printf("Element found at index: %d\n", result); // Print found index
    } else {
        printf("Element not found\n"); // Print not found message
    }

    return 0; // Return 0 to indicate successful execution
}
