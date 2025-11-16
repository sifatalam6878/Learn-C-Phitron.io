#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>

void fun(int *x, int n){
    for(int i=0;i<5;i++){
        printf("%d",*(x+i));
    }
}


int main(){
    int a[5] = {1, 2, 3, 4, 6};

    fun(a,5);
    printf("\n");

    for(int i=0;i<5;i++){
        printf("%d",a[i]);

    }

    return 0;
}
