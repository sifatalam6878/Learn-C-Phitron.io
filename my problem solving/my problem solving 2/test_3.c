//Problem 3: Sum and Average of a Subset of an Array
#include <stdio.h>

int main() {
    int n, start, end, i;
    float sum = 0.0, average;

    // Define the array size
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    float arr[n];  // Array to store floating-point numbers

    // Input array elements
    printf("Enter %d elements: \n", n);
    for(i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
    }

    // Input the start and end indices
    printf("Enter the Start Index: ");
    scanf("%d", &start);
    printf("Enter the End Index: ");
    scanf("%d", &end);

    // Check if indices are valid
    if (start < 0 || end >= n || start > end) {
        printf("Invalid indices!\n");
        return 1;
    }

    // Calculate the sum of elements between the indices
    for(i = start; i <= end; i++) {
        sum += arr[i];
    }

    // Calculate the average
    average = sum / (end - start + 1);

    // Output the sum and average
    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}
/*
Problem 3: Sum and Average of a Subset of an Array
Find the sum and average of elements between two indices (inclusive) in an array.

Example:

plaintext

Input: [2, 4, 6, 8, 10], Start Index: 1, End Index: 3
Output: Sum = 18, Average = 6
*/