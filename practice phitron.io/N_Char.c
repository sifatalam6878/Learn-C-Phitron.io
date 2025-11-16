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
    char ch;
    scanf("%c",&ch);
    if('a'<= ch && ch<='z'){
        ch -= 32;
    }
    else{
          ch += 32;
    }
    printf("%c\n", ch);
    return 0;
}
