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
    int a=5;
    int *x = &a;
    int **y = &x;

    printf("%d %d",**y,*x);
    
    return 0;
}
