#include <stdio.h>

/**
 * Performs recursive binary search on a sorted array
 * @param arr The sorted array to search in
 * @param left The left boundary of current search space
 * @param right The right boundary of current search space
 * @param target The value to find
 * @return Index of target if found, -1 otherwise
 */
int binary_search_recursive(int arr[], int left, int right, int target) {
    // Base case: if search space is empty
    if (left > right) {
        return -1;
    }

    // Calculate middle index
    int mid = left + (right - left) / 2;

    // If element is found at middle
    if (arr[mid] == target) {
        return mid;
    }

    // If element is smaller than middle, search left subarray
    if (arr[mid] > target) {
        return binary_search_recursive(arr, left, mid - 1, target);
    }

    // If element is larger than middle, search right subarray
    return binary_search_recursive(arr, mid + 1, right, target);
}

// Helper function to make the API simpler
int binary_search(int arr[], int size, int target) {
    return binary_search_recursive(arr, 0, size - 1, target);
}

// Example usage
int main() {
    int arr[] = {2, 3, 4, 10, 40, 50, 60, 70};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 10;

    int result = binary_search(arr, size, target);
    
    if (result == -1) {
        printf("Element %d not found in array\n", target);
    } else {
        printf("Element %d found at index %d\n", target, result);
    }

    return 0;
}