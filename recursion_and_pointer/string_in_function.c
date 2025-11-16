#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>


void makefirstcharupper(char x[]){
    x[0] = toupper(x[0]);

    printf("%s",x);
}
int main(){
    char a[20] = "programing";

    makefirstcharupper(a);

    return 0;
}
