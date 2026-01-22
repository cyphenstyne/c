#include <stdio.h>

int main() {
    int arr[100], lb, ub, n, lim, mid, i, f = 0;
    printf("How many numbers do you want to work with? :  ");
    scanf("%d", &lim);
    // Input array elements
    for(i = 0; i < lim; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }  
    // Prompt the user for the number to find
    printf("Enter the number you want to find: ");
    scanf("%d", &n);
    // Initialize the lower and upper bounds
    lb = 0;
    ub = lim - 1;
    // Binary search logic
    while(lb <= ub) {
        mid = (lb + ub) / 2;
        
        if (n == arr[mid]) {
            f = 1; // Set flag if number is found
            break;
        }
        if (n > arr[mid]) {
            lb = mid + 1; // Search in the right half
        } else {
            ub = mid - 1; // Search in the left half
        }
    }
    // Output result
    if(f == 1)
        printf("found.");
    else
        printf("not found.");
    return 0;  
}
