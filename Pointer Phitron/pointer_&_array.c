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
    int arr[5] ={1, 2, 3, 4, 5};
    int *p = arr;

    printf("%d %d\n",&arr[0],p);

    printf("%d\n", *(p+3));

    char a = 'a';
    char *x  = &a;

    printf("%d %d\n",x,x+3);

    return 0;
}
