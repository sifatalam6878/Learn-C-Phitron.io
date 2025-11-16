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
    char str [200];
    //scanf("%[^\n]s",str);

    fgets(str, sizeof(str), stdin);

    //printf("%s",str);
    fputs(str,stdout);

    return 0;
}
