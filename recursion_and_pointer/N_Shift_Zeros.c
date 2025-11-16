#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>

void right_zeros(int n, int a[]) {
    int i, j = 0;
    int arr[n];

    for(i = 0; i < n; i++) {
        if(a[i] != 0) {
            arr[j] = a[i];
            j++;
        }
    }

    for(i = j; i < n; i++) {
        arr[i] = 0;
    }

    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    right_zeros(n, a);

   
    return 0;
}
