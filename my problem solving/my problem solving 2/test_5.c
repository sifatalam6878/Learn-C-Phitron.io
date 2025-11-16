// searcing
#include <stdio.h>
int main(){
    int N, X, i, position = -1;
    
    // Read the number of elements N
    scanf("%d", &N);
    
    int A[N]; // Declare the array of size N
    
    // Read the array elements
    for(i = 0; i < N; i++) {
        scanf("%d", &A[i]);
    }
    
    // Read the value of X
    scanf("%d", &X);
    
    // Search for X in the array
    for(i = 0; i < N; i++) {
        if(A[i] == X) {
            position = i; // Store the index if found
            break;        // Stop after finding the first occurrence
        }
    }
    
    // Print the position if found, otherwise print -1
    printf("%d\n", position);
    
    return 0;
}
