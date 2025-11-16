#include <stdio.h>
int main() {
    int n, i, even_count = 0;
    float sum = 0.0, average;

    // Define the array size
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];  // Array to store the integers

    // Input array elements
    printf("Enter %d elements: \n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Calculate the sum of even numbers
    for(i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {  // Check if the number is even
            sum += arr[i];
            even_count++;
        }
    }

    // Calculate the average if there are even numbers
    if (even_count > 0) {
        average = sum / even_count;
    } else {
        average = 0;  // No even numbers in the array
    }

    // Output the sum and average of even numbers
    printf("Sum of even numbers = %.2f\n", sum);
    printf("Average of even numbers = %.2f\n", average);

    return 0;
}
