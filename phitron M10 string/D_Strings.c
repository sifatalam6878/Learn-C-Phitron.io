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
    char a[11], b[11];
    scanf("%s",a);
    scanf("%s",b);
    
    int lena = strlen(a);
    int lenb = strlen(b);

    printf("%d %d\n", lena, lenb);
    printf("%s%s\n",a,b);

    char temp = a[0];
     a[0] = b[0];
     b[0] = temp;

     printf("%s %s\n",a,b);
    return 0;
}
