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
    // with strlen()
    // char a[10] = "orthib";
    // char b[10] = "sifatalam";
    // int len = strlen(b);
    // printf("%s %s\n",a,b);
    // for(int i=0;i<len;i++){
    //     a[i] =b[i];
    // }
    // a[len] = '\0';

    // printf("%s %s",a,b);
    //

    // with out strlen function ,, with strcpy

    char a[15] = "hello";
    char b[10] = "sifat";
       //  b -> a copy hocca

       printf("%s %s\n",a,b);

       strcpy(b,a);
       printf("%s %s",a,b);

    return 0;
}
