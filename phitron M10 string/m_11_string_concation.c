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
    char a[20] = "hello";
    char b[20] = "world";
     // without strcat
    // int len_a = strlen(a);
    // int len_b = strlen(b);

    // int length = len_a + len_b;

    // for(int i = len_b, j = 0; i<length; i++, j++){
    //   a[i] = b[j];
    // }

    //  b[length] = '\0';
     
   // with strcat
    strcat(a,b);

     printf("%s\n%s",a,b);

    return 0;
}
