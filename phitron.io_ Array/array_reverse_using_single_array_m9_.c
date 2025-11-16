#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>

int main(){
    int a[100000];
    int n;
    scanf("%d",&n);
    for(int i = 0; i < n; i++){
        scanf("%d",&a[i]);
    }

     for(int i = 0, j = n-1; i <= j; i++,j--){
        int temp = a[i];
         a[i] = a[j];
         a[j] = temp;
     }
     for(int i = 0; i < n; i++){
        printf("%d ",a[i]);
     }
       
       printf("\n");

    return 0;
}

