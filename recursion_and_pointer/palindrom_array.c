#include <stdio.h>

int isPalindrome(int *arr, int i, int j) {
    if (i >= j) return 1;
    if (arr[i] != arr[j]) return 0;
    return isPalindrome(arr, i + 1, j - 1);
}

int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    if (isPalindrome(arr, 0, n - 1)) {
        printf("YES\n");
    } else {
        printf("NO\n");
    } 
      return 0;
}