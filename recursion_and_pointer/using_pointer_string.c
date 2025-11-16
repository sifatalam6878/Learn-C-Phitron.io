#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>


void fun(char *x, char*y){
    x[0] = 'c';

    x = strcpy(x,y);
}


int main(){
    char a[10] = "air";
    char b[10] = "apple";

    fun(a,b);
    printf("%s\n",a);

    return 0;
}
